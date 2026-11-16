
/* ==== FUN_beafa670 @ beafa670 ==== 
 * signature: uint __stdcall FUN_beafa670(int param_1, uint * param_2)
 * body: beafa670-beafa8fb
 */

uint FUN_beafa670(int param_1,uint *param_2)

{
  HWAVEOUT pHVar1;
  int iVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint *puVar4;
  char *pcVar5;
  bool bVar6;
  HWAVEOUT pHStack_258;
  HWAVEOUT local_254;
  uint local_250;
  uint local_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  uchar local_22c [556];
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    return 0x88780082;
  }
  pHVar1 = (HWAVEOUT)waveOutGetNumDevs();
  if ((HWAVEOUT)0x1e < pHVar1) {
    pHVar1 = (HWAVEOUT)0x1f;
  }
  if (pHVar1 == (HWAVEOUT)0x0) {
    return 0x88780078;
  }
  iVar2 = FUN_beafabc0((UINT_PTR *)&local_254,&local_250);
  if (iVar2 == 0) {
    return 0x88780078;
  }
  FUN_beafaa20();
  if (param_2 == (uint *)0x0) {
LAB_beafa70f:
    uVar3 = 0x88780078;
    iVar2 = FUN_beafadf0();
    if (((iVar2 != 0) || (uVar3 = FUN_beafb450(param_1,&local_24c), uVar3 != 0)) && (local_250 == 0)
       ) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory(local_22c,0x22c);
      iVar2 = FUN_beb05aa0();
      while (iVar2 == 0) {
        iVar2 = FUN_beaface0();
        if (((iVar2 == 0) && (bVar6 = FUN_beafaba0(pHStack_258), CONCAT31(extraout_var,bVar6) != 0))
           && (uVar3 = FUN_beafb450(param_1,&local_24c), uVar3 == 0)) goto LAB_beafa845;
        uStack_23c = local_24c;
        uStack_238 = local_248;
        uStack_234 = uStack_244;
        uStack_230 = uStack_240;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
        RtlZeroMemory(local_22c,0x22c);
        iVar2 = FUN_beb05aa0();
      }
    }
    if (uVar3 == 0) goto LAB_beafa8b8;
    if (local_254 < pHVar1) {
      iVar2 = (int)local_254 * 0x10 + DAT_beb0d000;
      local_24c = *(uint *)(iVar2 + 0x44);
      local_248 = *(undefined4 *)(iVar2 + 0x48);
      uStack_244 = *(undefined4 *)(iVar2 + 0x4c);
      uStack_240 = *(undefined4 *)(iVar2 + 0x50);
      uVar3 = FUN_beafb450(param_1,&local_24c);
    }
LAB_beafa845:
    if (uVar3 != 0) {
      if ((local_250 == 0) && (pHStack_258 = (HWAVEOUT)0x0, pHVar1 != (HWAVEOUT)0x0)) {
        do {
          iVar2 = (int)pHStack_258 * 0x10 + DAT_beb0d000;
          local_24c = *(uint *)(iVar2 + 0x44);
          local_248 = *(undefined4 *)(iVar2 + 0x48);
          uStack_244 = *(undefined4 *)(iVar2 + 0x4c);
          uStack_240 = *(undefined4 *)(iVar2 + 0x50);
          bVar6 = FUN_beafaba0(pHStack_258);
          if ((CONCAT31(extraout_var_00,bVar6) != 0) &&
             (uVar3 = FUN_beafb450(param_1,&local_24c), uVar3 == 0)) goto LAB_beafa8bc;
          pHStack_258 = (HWAVEOUT)((int)&pHStack_258->unused + 1);
        } while (pHStack_258 < pHVar1);
      }
      goto LAB_beafa8b8;
    }
  }
  else {
    iVar2 = 0x10;
    bVar6 = false;
    puVar4 = param_2;
    pcVar5 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = (char)*puVar4 == *pcVar5;
      puVar4 = (uint *)((int)puVar4 + 1);
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) goto LAB_beafa70f;
    uVar3 = FUN_beafb450(param_1,param_2);
LAB_beafa8b8:
    if (uVar3 != 0) goto LAB_beafa8e8;
  }
LAB_beafa8bc:
  iVar2 = FUN_beafa960();
  if ((iVar2 == 1) && (iVar2 = FUN_beb084c0(), iVar2 == 0)) {
    uVar3 = 0x80004005;
    FUN_beaf8690(param_1);
  }
  if (uVar3 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
LAB_beafa8e8:
  FUN_beafaa40();
  return uVar3;
}


