
/* ==== FUN_0042c100 @ 0042c100 ==== 
 * signature: undefined __fastcall FUN_0042c100(int param_1)
 * body: 0042c100-0042c11f
 */

void __fastcall FUN_0042c100(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1cc);
  if ((piVar1[0x12] != 0) && (piVar1[0x12] != 0)) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  return;
}


