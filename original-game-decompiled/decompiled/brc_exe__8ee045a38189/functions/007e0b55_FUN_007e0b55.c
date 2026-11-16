
/* ==== FUN_007e0b55 @ 007e0b55 ==== 
 * signature: undefined4 __cdecl FUN_007e0b55(uint param_1)
 * body: 007e0b55-007e0c07
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_007e0b55(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_00862bc0 <= param_1) {
    DAT_00861584 = 0;
    _DAT_00861580 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00862ac0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00861580 = 9;
    DAT_00861584 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_007e52cb(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_007e52cb(2);
      iVar2 = FUN_007e52cb(1);
      if (iVar2 == iVar1) goto LAB_007e0bce;
    }
    hObject = (HANDLE)FUN_007e52cb(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_007e0bd0;
    }
  }
LAB_007e0bce:
  DVar4 = 0;
LAB_007e0bd0:
  FUN_007e5251(param_1);
  *(undefined1 *)((&DAT_00862ac0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_007e0aee(DVar4);
  return 0xffffffff;
}


