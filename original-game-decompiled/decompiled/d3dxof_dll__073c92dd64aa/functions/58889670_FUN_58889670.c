
/* ==== FUN_58889670 @ 58889670 ==== 
 * signature: int __stdcall FUN_58889670(undefined4 param_1, int param_2, int param_3, uint * param_4)
 * body: 58889670-58889814
 */

int FUN_58889670(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *local_4;
  
  if (((param_4 == (uint *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    return 2;
  }
  *param_4 = 0;
  iVar1 = FUN_588859f0((int *)&local_4,0x40);
  if (iVar1 != 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  puVar4 = local_4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar1 = FUN_588859f0((int *)(local_4 + 4),0x1c);
  if (iVar1 != 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  puVar5 = (undefined4 *)local_4[4];
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  uVar2 = FUN_588850d0((int)local_4);
  *local_4 = uVar2;
  iVar1 = 0;
  if (*local_4 == 0) {
    iVar1 = FUN_58884fe0();
  }
  local_4[3] = 0xffffffff;
  local_4[1] = 1;
  local_4[2] = 0;
  local_4[3] = 0xffffffff;
  *(undefined4 *)(local_4[4] + 4) = param_1;
  *(int *)(local_4[4] + 0xc) = param_3;
  *(int *)(local_4[4] + 8) = param_2;
  if (iVar1 == 0) {
    iVar1 = FUN_58889cf0((int)local_4);
    if (iVar1 == 0) {
      iVar1 = FUN_58882f30();
      if (iVar1 == 0) {
        piVar3 = FUN_58883d80();
        if (piVar3 != (int *)0x0) {
          *param_4 = *local_4;
          return 0;
        }
      }
      FUN_58885180(*local_4);
      iVar1 = FUN_58884fe0();
      return iVar1;
    }
  }
  if (*local_4 != 0) {
    FUN_58885180(*local_4);
  }
  FUN_58885ab0(local_4[4]);
  FUN_58885ab0((int)local_4);
  return iVar1;
}


