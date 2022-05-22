/*
** EPITECH PROJECT, 2022
** ASSEMBLER
** File description:
** ASSEMBLER
*/
#include "my.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int find_number(char *p, int i, int *execution, int j)
{
    char *number = malloc(sizeof(char) *4);
    int k = 0;

    while (p[i] != '\n' && p[i] != '\0' && p[i] != ' ')
        number[k++] = p[i++];
    number[k] = '\0';
    execution[j++] = my_atoi(number);
    free(number);
    return j;
}

char *determine_command(char *program, int i, char *command2)
{
    int k2 = 0;

    while (program[i] != ' ' && program[i] != '\0')
        command2[k2++] = program[i++];
    command2[k2] = '\0';
    return command2;
}

int put_indexes(int *execution, int j)
{
    for (int i = 0; i < 2; i++)
        execution[j++] = 126;
    return j;
}

int find_link_after(char *program, int i, int *execution, int j)
{
    char *command = malloc(sizeof(char) * 6);
    char *command2 = malloc(sizeof(char) * 6);
    int lock = 0;
    int k = 0;
    int where = 0;

    i = i + 2;
    while (program[i] != '\n' && program[i] != ' ')
        command[k++] = program[i++];
    command[k] = '\0';
    while (program[i] != '\0') {
        if (program[i] == '\n') {
            command2 = determine_command(program, i + 1, command2);
            if (my_strcmp(command, command2) == 0)
                j = put_indexes(execution, j);
        }
        i++;
    }
    free(command);
    free(command2);
    return j;
}

int find_link_before(char *program, int i, int *execution, int j)
{
    char *command = malloc(sizeof(char) * 6);
    int k = 0;
    char *command2 = malloc(sizeof(char) * 6);

    i = i + 2;
    while (program[i] != '\n' && program[i] != ' ')
        command[k++] = program[i++];
    command[k] = '\0';
    while (i > 128) {
        if (program[i - 1] == '\n')
            command2 = determine_command(program, i, command2);
        if (my_strcmp(command, command2) == 0)
            i = 2;
        i--;
    }
    if (i == 1)
        j = put_indexes(execution, j);
    free(command);
    free(command2);
    return j;
}

static int find_parameter(char *p, int i, int *execution, int j)
{
    char *parameter = malloc(sizeof(char) * 8);
    int command = 0;

    for (int k = 0; p[i] != '\n' && p[i] != '\0' && p[i] != ','; k++) {
        parameter[k] = p[i++];
        parameter[k + 1] = '\0';
        if (my_strcmp(parameter, " r") == 0)
            j = find_number(p, i, execution, j);
        if (my_strcmp(parameter, "%") == 0) {
            if (my_isnum(p[i]) == 0) {
                command = find_last_command(p, i);
                if (command_2or4_bytes(command) == 4) {
                    j = add_00_00_00_0(execution, j);
                    j = find_number(p, i, execution, j);
                }
                if (command_2or4_bytes(command) == 2) {
                    j = add_00_0(execution, j);
                    j = find_number(p, i, execution, j);
                }
            }
            else {
                j = find_link_after(p, i, execution, j);
                j = find_link_before(p, i, execution, j);
            }
        }
    }
    free(parameter);
    return j;
}

static int find_command(char *program, int i, int *execution, int j)
{
    char *command = malloc(sizeof(char) * 6);
    char *descriptor = malloc(sizeof(char) * 9);
    int lock = 0;

    for (int k = 0; k < 5; k++) {
        command[k] = program[i++];
        command[k + 1] = '\0';
        j = mnemonic(command, execution, j);
        descriptor = parameter_type(command, program, i, descriptor);
        if (my_strcmp(descriptor, "$$$") == 1 && lock == 0) {
            j = parameter_type_deci(execution, j, descriptor);
            lock = 1;
        }
    }
    free(command);
    free(descriptor);
    return j;
}

static int *assembler(char *program)
{
    int *execution = NULL;
    int j = 0;
    int j1 = 0;
    int lock = 0;

    execution = malloc(sizeof(int) * (my_strlen(program) + 1));
    for (int i = 0; program[i] != '\0'; i++) {
        if (i == 0)
            execution[j++] = 0;
        if (i == 1)
            execution[j++] = 234;
        if (i == 2)
            execution[j++] = 131;
        if (i == 3)
            execution[j++] = 243;
        if (program[i] == '"' && lock > 0)
            lock = lock - 0.5;
        if (program[i] == '"' && lock == 0) {
            for (int k = i + 2; program[k + 1] != '"'; k++)
                execution[j++] = ascii(program[k]);
            if (j >= 47) {
                while (j < 99)
                    execution[j++] = 0;
            }
            while (j < 47)
                execution[j++] = 0;
            lock = 2;
        }
        if (i >= 128 && program[i] == '\n')
            lock = 0;
        j1 = j;
        if (i >= 128 && lock == 0)
            j = find_command(program, i, execution, j);
        if (i >= 128 && j != j1)
            lock = 1;
        if (i >= 128 && lock == 1)
            j = find_parameter(program, i, execution, j);
    }
    return execution;
}

int main(int argc, char **argv)
{
    char *program = NULL;
    int *execution = NULL;

    if (main_eh(argc, argv) == 84)
        return 84;
    program = file_to_str(argv[1]);
    execution = assembler(program);
    for (int i = 0; i < my_strlen(program) + 1; i++) {
        if (execution[i] == 126 && execution[i + 1] == 126) {
            for (int j = i; j < my_strlen(program) + 1; j++) {
                if (execution[j] == 127) {
                    execution[i] = 0;
                    execution[i + 1] = j - i + 3;
                }
            }
            for (int j = i; j > 0; j--) {
                if (execution[j] == 127) {
                    execution[i] = 255;
                    execution[i + 1] = 255 - (i - j - 2);
                }
            }
        }
    }
    for (int i = 0; i < my_strlen(program) + 1; i++)
        if (execution[i] == 127)
            execution[i] = 1;
    create_file(execution, argv[1]);
    free(program);
    free(execution);
    return 0;
}
