
/* ==== FUN_004012dc @ 004012dc ==== 
 * signature: undefined __register FUN_004012dc(int param_1)
 * body: 004012dc-004012e1
 */

void FUN_004012dc(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


