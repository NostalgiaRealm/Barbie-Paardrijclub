
/* ==== FUN_588893a0 @ 588893a0 ==== 
 * signature: int __stdcall FUN_588893a0(LPCSTR param_1, uint * param_2)
 * body: 588893a0-58889567
 */

int FUN_588893a0(LPCSTR param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  LPSTR pCVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  uint *local_4;
  
  if ((param_2 == (uint *)0x0) || (param_1 == (LPCSTR)0x0)) {
    return 2;
  }
  *param_2 = 0;
  iVar2 = FUN_588859f0((int *)&local_4,0x40);
  if (iVar2 != 0) {
    iVar2 = FUN_58884fe0();
    return iVar2;
  }
  puVar7 = local_4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar2 = FUN_588859f0((int *)(local_4 + 4),0x10);
  if (iVar2 != 0) {
    iVar2 = FUN_58884fe0();
    return iVar2;
  }
  puVar1 = (undefined4 *)local_4[4];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  uVar3 = FUN_588850d0((int)local_4);
  *local_4 = uVar3;
  iVar2 = 0;
  if (*local_4 == 0) {
    iVar2 = FUN_58884fe0();
  }
  local_4[1] = 0;
  local_4[3] = 0xffffffff;
  local_4[2] = 0;
  local_4[3] = 0xffffffff;
  pCVar4 = FUN_58885b50(param_1);
  *(LPSTR *)(local_4[4] + 8) = pCVar4;
  uVar5 = FUN_58885090();
  *(undefined4 *)(local_4[4] + 0xc) = uVar5;
  if (iVar2 == 0) {
    iVar2 = FUN_58889cf0((int)local_4);
    if (iVar2 == 0) {
      iVar2 = FUN_58882f30();
      if (iVar2 == 0) {
        piVar6 = FUN_58883d80();
        if (piVar6 != (int *)0x0) {
          *param_2 = *local_4;
          return 0;
        }
      }
      FUN_58885180(*local_4);
      FUN_58885000((LPCSTR)0x0);
      iVar2 = FUN_58884fe0();
      return iVar2;
    }
  }
  if (*local_4 != 0) {
    FUN_58885180(*local_4);
  }
  FUN_58885ab0(*(int *)(local_4[4] + 8));
  FUN_58885ab0(*(int *)(local_4[4] + 0xc));
  FUN_58885ab0(local_4[4]);
  FUN_58885ab0((int)local_4);
  FUN_58885000((LPCSTR)0x0);
  return iVar2;
}


