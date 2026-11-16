
/* ==== FUN_2bf72383 @ 2bf72383 ==== 
 * signature: undefined4 __fastcall FUN_2bf72383(int * param_1)
 * body: 2bf72383-2bf723f1
 */

undefined4 __fastcall FUN_2bf72383(int *param_1)

{
  SHORT SVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = FUN_2bf732e8();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_2bf732e8();
    iVar5 = (**(code **)(*piVar3 + 0x78))();
  }
  if ((((iVar5 != 0) && (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
      (SVar1 = GetKeyState(0x11), -1 < SVar1)) && (SVar1 = GetKeyState(0x12), -1 < SVar1)) {
    SendMessageA(*(HWND *)(iVar5 + 0x1c),0x111,0xe146,0);
    return 1;
  }
  uVar4 = FUN_2bf704fa(param_1);
  return uVar4;
}


