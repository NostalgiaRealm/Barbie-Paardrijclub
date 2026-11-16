
/* ==== FUN_beb06950 @ beb06950 ==== 
 * signature: int __stdcall FUN_beb06950(int param_1, uint param_2, DWORD param_3)
 * body: beb06950-beb069d6
 */

int FUN_beb06950(int param_1,uint param_2,DWORD param_3)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  int iVar4;
  
  iVar4 = 0;
  GetCurrentProcessId();
  for (iVar1 = *(int *)(param_1 + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if (iVar4 != 0) {
      return iVar4;
    }
    if ((*(uint *)(iVar1 + 4) < param_3 + param_2) &&
       (param_2 < *(int *)(iVar1 + 8) + *(uint *)(iVar1 + 4))) {
      iVar4 = 1;
    }
  }
  if (iVar4 == 0) {
    pDVar2 = (DWORD *)FUN_beb08f20(0x10);
    if (pDVar2 == (DWORD *)0x0) {
      return 1;
    }
    DVar3 = GetCurrentProcessId();
    *pDVar2 = DVar3;
    pDVar2[1] = param_2;
    pDVar2[2] = param_3;
    pDVar2[3] = *(DWORD *)(param_1 + 0x2c);
    *(DWORD **)(param_1 + 0x2c) = pDVar2;
  }
  return iVar4;
}


