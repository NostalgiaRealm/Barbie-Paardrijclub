
/* ==== FUN_baaa45d0 @ baaa45d0 ==== 
 * signature: undefined4 * __cdecl FUN_baaa45d0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, HANDLE param_4, LPCSTR param_5)
 * body: baaa45d0-baaa479c
 */

undefined4 * __cdecl
FUN_baaa45d0(undefined4 *param_1,HANDLE param_2,undefined4 param_3,HANDLE param_4,LPCSTR param_5)

{
  HDC pHVar1;
  undefined4 *puVar2;
  int unaff_EBX;
  uint unaff_ESI;
  int unaff_retaddr;
  undefined1 *puVar3;
  int local_1cc;
  int iStack_1c8;
  int iStack_178;
  int iStack_2c;
  int iStack_24;
  undefined4 uStack_10;
  int iStack_c;
  
  if (param_5 == (LPCSTR)0x0) {
    if (param_1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    param_5 = (LPCSTR)(param_1 + 0x10e);
  }
  if ((param_1 != (undefined4 *)0x0) && ((param_1[1] & 0x100) != 0)) {
    pHVar1 = FUN_baaa44a0((LPCSTR)(param_1 + 0x10e));
    puVar2 = FUN_baab3f70(pHVar1,(LPCSTR)(param_1 + 0x10e),param_1,1,param_4);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[5] = puVar2[5] | 1;
      FUN_baaa1d50((int)puVar2);
    }
    FUN_baaa4440(pHVar1);
    return puVar2;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_1cc,0x1cc);
  if (param_1 != (undefined4 *)0x0) {
    param_3 = param_1[0x11b];
  }
  uStack_10 = param_3;
  Ordinal_97(DAT_baadab40);
  puVar3 = &stack0xfffffe30;
  FUN_baac891f();
  if (unaff_EBX != 0) {
    MapSLFix(unaff_EBX,puVar3);
  }
  if (local_1cc != 0) {
    local_1cc = MapSLFix(local_1cc,puVar3);
  }
  if (iStack_1c8 != 0) {
    iStack_1c8 = MapSLFix(iStack_1c8,puVar3);
  }
  if ((0x1cb < unaff_ESI) && (iStack_c != 0)) {
    iStack_c = MapSLFix(iStack_c,puVar3);
  }
  if (iStack_2c != 0) {
    iStack_2c = MapSLFix(iStack_2c);
  }
  if (iStack_24 != 0) {
    iStack_24 = MapSLFix(iStack_24);
  }
  if (iStack_178 != 0) {
    iStack_178 = MapSLFix(iStack_178);
  }
  FUN_baaa47a0(&stack0xfffffe2c);
  puVar2 = FUN_baaa22f0((uint *)&stack0xfffffe2c,unaff_retaddr,param_1,param_2,param_5,param_4);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_baaa1d50((int)puVar2);
  }
  FUN_baac9b00((int)puVar2);
  Ordinal_98(DAT_baadab40);
  return puVar2;
}


