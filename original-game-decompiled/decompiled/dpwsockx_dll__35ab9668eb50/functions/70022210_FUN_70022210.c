
/* ==== FUN_70022210 @ 70022210 ==== 
 * signature: int __stdcall FUN_70022210(undefined4 * param_1)
 * body: 70022210-700223ac
 */

int FUN_70022210(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  int unaff_EDI;
  LPCSTR pCVar4;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  LPCSTR pCStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  WCHAR *pWStack_90;
  WCHAR aWStack_8c [70];
  
  local_b4 = 0x20;
  uStack_d0 = 1;
  puStack_d4 = &local_bc;
  local_bc = 0xf4;
  iVar2 = (**(code **)(*(int *)param_1[4] + 0x30))((int *)param_1[4],&local_b8);
  if ((-1 < iVar2) && (unaff_EBP == 0xf4)) {
    if (*(int *)(unaff_EDI + 0x40) == 6) {
      return -0x7fffbfff;
    }
    iVar2 = (**(code **)(*(int *)param_1[4] + 0x20))
                      ((int *)param_1[4],*param_1,&stack0xffffff40,&stack0xffffff3c,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((param_1[1] & 8) != 0) {
      return -0x7788ff06;
    }
    pCStack_a8 = (LPCSTR)Ordinal_11(puStack_d4[5]);
    if (pCStack_a8 != (LPCSTR)0x0) {
      uVar3 = 0xffffffff;
      pCVar4 = pCStack_a8;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pCVar4;
        pCVar4 = pCVar4 + 1;
      } while (cVar1 != '\0');
      iVar2 = FUN_70024350(aWStack_8c,pCStack_a8,0x32);
      if (iVar2 != 0) {
        puStack_d4 = (undefined4 *)0x7d916c0;
        uStack_d0 = 0x11cfe0af;
        local_bc = 0xc4a54da0;
        local_b8 = 0x11cfe0af;
        local_b4 = 0xa0004e9c;
        uStack_b0 = 0x5e4205c9;
        iStack_94 = ~uVar3 * 2;
        uStack_a4 = 0xe63232a0;
        uStack_a0 = 0x11d09dbf;
        uStack_9c = 0xa000c19c;
        uStack_98 = 0x5e4205c9;
        pWStack_90 = aWStack_8c;
        uStack_ac = ~uVar3;
        iVar2 = (**(code **)(*(int *)param_1[4] + 0x2c))
                          ((int *)param_1[4],&puStack_d4,3,param_1[2],param_1[3]);
        return iVar2;
      }
    }
  }
  return -0x7fffbffb;
}


