
/* ==== FUN_004012d4 @ 004012d4 ==== 
 * signature: undefined __register FUN_004012d4(int param_1)
 * body: 004012d4-004012d9
 */

void FUN_004012d4(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


