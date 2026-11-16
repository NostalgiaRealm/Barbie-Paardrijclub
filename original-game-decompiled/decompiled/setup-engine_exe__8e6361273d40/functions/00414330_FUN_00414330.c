
/* ==== FUN_00414330 @ 00414330 ==== 
 * signature: undefined __register FUN_00414330(undefined4 * param_1, char param_2)
 * body: 00414330-004143b9
 */

void FUN_00414330(undefined4 *param_1,char param_2)

{
  HWND pHVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  int iVar4;
  
  DAT_0047e5d4 = 0;
  DAT_0047e5cc = param_1;
  GetCursorPos((LPPOINT)&DAT_0047e5e0);
  DAT_0047e5f0 = GetCursor();
  DAT_0047e5f4 = param_2;
  DAT_0047e5f8 = (int *)(**(code **)*DAT_0047e5cc)();
  DAT_0047e5dc = FUN_00413f28();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if ((DAT_0047e5f4 != '\0') && (DAT_0047e5f8 != (int *)0x0)) {
    iVar4 = DAT_0047e5e4;
    pHVar1 = GetDesktopWindow();
    FUN_0041923c(DAT_0047e5f8,pHVar1,DAT_0047e5e0,iVar4);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  if (DAT_0047e5f4 != '\0') {
    FUN_004141cc((POINT *)&DAT_0047e5e0,uVar3,uVar2);
  }
  return;
}


