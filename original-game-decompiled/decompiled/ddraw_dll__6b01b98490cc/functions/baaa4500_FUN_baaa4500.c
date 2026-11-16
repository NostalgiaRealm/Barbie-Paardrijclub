
/* ==== FUN_baaa4500 @ baaa4500 ==== 
 * signature: undefined4 * __cdecl FUN_baaa4500(int param_1, undefined * param_2)
 * body: baaa4500-baaa45c6
 */

undefined4 * __cdecl FUN_baaa4500(int param_1,undefined *param_2)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  
  if ((((param_2 != &DAT_baada900) && (param_2 != &DAT_baadaae0)) && (param_2 != &DAT_baadaa00)) &&
     (param_2 != &DAT_baada800)) {
    return (undefined4 *)0x0;
  }
  pvVar1 = (LPVOID)FUN_baac8b60(0x4c);
  if (pvVar1 == (LPVOID)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_baac8b60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_baac8b80(pvVar1);
    return (undefined4 *)0x0;
  }
  *puVar2 = param_2;
  puVar2[1] = pvVar1;
  puVar2[3] = 1;
  puVar2[2] = DAT_baad9028;
  DAT_baad9028 = puVar2;
  *(int *)((int)pvVar1 + 4) = param_1;
  *(undefined4 *)((int)pvVar1 + 0x10) = 1;
  DVar3 = GetCurrentProcessId();
  *(DWORD *)((int)pvVar1 + 0x14) = DVar3;
  if (param_1 != 0) {
    *(undefined4 *)((int)pvVar1 + 0x40) = *(undefined4 *)(param_1 + 0x170);
    **(int **)((int)pvVar1 + 4) = **(int **)((int)pvVar1 + 4) + 1;
    *(undefined4 *)((int)pvVar1 + 0x34) = *(undefined4 *)(param_1 + 0x3fc);
  }
  *(undefined4 *)((int)pvVar1 + 0x44) = 0xffffffff;
  *(undefined4 *)((int)pvVar1 + 0x38) = 0;
  *(undefined4 *)((int)pvVar1 + 0x3c) = 0;
  return puVar2;
}


