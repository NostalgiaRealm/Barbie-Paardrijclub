
/* ==== FUN_700317e0 @ 700317e0 ==== 
 * signature: uint __cdecl FUN_700317e0(SIZE_T param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 700317e0-7003186b
 */

uint __cdecl FUN_700317e0(SIZE_T param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  DWORD DVar2;
  
  hMem = GlobalAlloc(0x42,param_1);
  pvVar1 = GlobalLock(hMem);
  if (pvVar1 != (LPVOID)0x0) {
    *(undefined4 *)((int)pvVar1 + 0x38) = param_3;
    *(undefined4 *)((int)pvVar1 + 0x3c) = param_2;
    *(undefined4 *)((int)pvVar1 + 0x40) = 0;
    *(undefined4 *)((int)pvVar1 + 0x44) = 0;
    *(undefined4 *)((int)pvVar1 + 0x48) = 0;
    *(code **)((int)pvVar1 + 0x4c) = FUN_70031870;
    *(code **)((int)pvVar1 + 0x50) = FUN_70031990;
    *(code **)((int)pvVar1 + 0x54) = FUN_70031a20;
    *(code **)((int)pvVar1 + 0x58) = FUN_70031ae0;
    *(code **)((int)pvVar1 + 0x5c) = FUN_70031ba0;
    *(code **)((int)pvVar1 + 0x60) = FUN_70031c10;
    *(undefined4 *)((int)pvVar1 + 100) = 0;
    *(undefined4 *)((int)pvVar1 + 0x68) = 0;
    *param_4 = pvVar1;
    return 0;
  }
  DVar2 = GetLastError();
  if (DVar2 != 0) {
    return DVar2 & 0xffff | 0x80070000;
  }
  return 0;
}


