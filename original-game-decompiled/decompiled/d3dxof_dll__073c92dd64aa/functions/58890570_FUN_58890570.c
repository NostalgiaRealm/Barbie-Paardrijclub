
/* ==== FUN_58890570 @ 58890570 ==== 
 * signature: undefined4 __cdecl FUN_58890570(uint param_1)
 * body: 58890570-588905ff
 */

undefined4 __cdecl FUN_58890570(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined *puVar4;
  
  iVar1 = FUN_58892440(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_58892440(1);
      iVar2 = FUN_58892440(2);
      if (iVar1 == iVar2) goto LAB_588905c6;
    }
    hObject = (HANDLE)FUN_58892440(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      puVar4 = (undefined *)GetLastError();
      goto LAB_588905c8;
    }
  }
LAB_588905c6:
  puVar4 = (undefined *)0x0;
LAB_588905c8:
  FUN_588923a0(param_1);
  *(undefined1 *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (puVar4 != (undefined *)0x0) {
    FUN_5888e3c0(puVar4);
    return 0xffffffff;
  }
  return 0;
}


