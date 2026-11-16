
/* ==== FUN_00458e64 @ 00458e64 ==== 
 * signature: undefined4 __register FUN_00458e64(int param_1, int * param_2, int param_3)
 * body: 00458e64-00458ebf
 */

undefined4 FUN_00458e64(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_ffffffe0;
  undefined4 uVar3;
  int local_14;
  undefined1 local_10;
  
  if (param_1 == -3) {
    FUN_0040927c();
  }
  if (-1 < param_3) {
    iVar2 = param_3 + 1;
    do {
      if (param_1 == *param_2) {
        return in_stack_ffffffe0;
      }
      param_2 = param_2 + 1;
      iVar2 = iVar2 + -1;
      param_3 = 0;
    } while (iVar2 != 0);
  }
  local_10 = 0;
  uVar3 = 0;
  local_14 = param_1;
  uVar1 = FUN_004092bc(0x450330,CONCAT31((int3)((uint)param_3 >> 8),1),DelphiKnownData_00458ec0 + 8,
                       0,&local_14);
  FUN_004031a0(uVar1);
  return uVar3;
}


