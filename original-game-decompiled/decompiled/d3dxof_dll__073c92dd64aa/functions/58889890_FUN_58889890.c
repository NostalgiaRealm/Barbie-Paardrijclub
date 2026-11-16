
/* ==== FUN_58889890 @ 58889890 ==== 
 * signature: int __stdcall FUN_58889890(int param_1, undefined4 param_2, uint * param_3)
 * body: 58889890-58889a2d
 */

int FUN_58889890(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint *local_4;
  
  if ((param_3 == (uint *)0x0) || (param_1 == 0)) {
    return 2;
  }
  *param_3 = 0;
  iVar2 = FUN_588859f0((int *)&local_4,0x40);
  if (iVar2 != 0) {
    iVar2 = FUN_58884fe0();
    return iVar2;
  }
  puVar5 = local_4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar2 = FUN_588859f0((int *)(local_4 + 4),0xc);
  if (iVar2 != 0) {
    iVar2 = FUN_58884fe0();
    return iVar2;
  }
  puVar1 = (undefined4 *)local_4[4];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  local_4[1] = 2;
  local_4[3] = 0xffffffff;
  local_4[2] = 0;
  local_4[3] = 0xffffffff;
  *(undefined4 *)local_4[4] = 0;
  *(undefined4 *)(local_4[4] + 4) = param_2;
  *(int *)(local_4[4] + 8) = param_1;
  uVar3 = FUN_588850d0((int)local_4);
  *local_4 = uVar3;
  iVar2 = 0;
  if (*local_4 == 0) {
    iVar2 = FUN_58884fe0();
  }
  if (iVar2 == 0) {
    iVar2 = FUN_58889cf0((int)local_4);
    if (iVar2 == 0) {
      iVar2 = FUN_58882f30();
      if (iVar2 == 0) {
        piVar4 = FUN_58883d80();
        if (piVar4 != (int *)0x0) {
          *param_3 = *local_4;
          return 0;
        }
      }
      FUN_58885180(*local_4);
      iVar2 = FUN_58884fe0();
      return iVar2;
    }
  }
  if (*local_4 != 0) {
    FUN_58885180(*local_4);
  }
  FUN_58885ab0(local_4[4]);
  FUN_58885ab0((int)local_4);
  return iVar2;
}


