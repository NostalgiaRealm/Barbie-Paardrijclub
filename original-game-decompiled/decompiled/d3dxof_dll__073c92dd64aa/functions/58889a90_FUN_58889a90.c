
/* ==== FUN_58889a90 @ 58889a90 ==== 
 * signature: int __stdcall FUN_58889a90(LPCSTR param_1, uint * param_2)
 * body: 58889a90-58889c4b
 */

int FUN_58889a90(LPCSTR param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  LPSTR pCVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *local_4;
  
  if ((param_2 == (uint *)0x0) || (param_1 == (LPCSTR)0x0)) {
    return 2;
  }
  *param_2 = 0;
  iVar1 = FUN_588859f0((int *)&local_4,0x40);
  if (iVar1 != 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  puVar6 = local_4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  iVar1 = FUN_588859f0((int *)(local_4 + 4),0x24);
  if (iVar1 != 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  puVar7 = (undefined4 *)local_4[4];
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  uVar2 = FUN_588850d0((int)local_4);
  *local_4 = uVar2;
  iVar1 = 0;
  if (*local_4 == 0) {
    iVar1 = FUN_58884fe0();
  }
  local_4[1] = 3;
  local_4[2] = 0;
  local_4[3] = 0xffffffff;
  pCVar3 = FUN_58885b50(param_1);
  *(LPSTR *)local_4[4] = pCVar3;
  uVar4 = FUN_58885090();
  *(undefined4 *)(local_4[4] + 4) = uVar4;
  if (iVar1 == 0) {
    iVar1 = FUN_58889cf0((int)local_4);
    if (iVar1 == 0) {
      iVar1 = FUN_58882f30();
      if (iVar1 == 0) {
        piVar5 = FUN_58883d80();
        if (piVar5 != (int *)0x0) {
          *param_2 = *local_4;
          return 0;
        }
      }
      FUN_58885180(*local_4);
      FUN_58885000((LPCSTR)0x0);
      iVar1 = FUN_58884fe0();
      return iVar1;
    }
  }
  if (*local_4 != 0) {
    FUN_58885180(*local_4);
  }
  FUN_58885ab0(*(int *)local_4[4]);
  FUN_58885ab0(*(int *)(local_4[4] + 4));
  FUN_58885ab0(local_4[4]);
  FUN_58885ab0((int)local_4);
  FUN_58885000((LPCSTR)0x0);
  return iVar1;
}


