
/* ==== FUN_2bfddec2 @ 2bfddec2 ==== 
 * signature: undefined4 __fastcall FUN_2bfddec2(int * param_1)
 * body: 2bfddec2-2bfddf30
 */

undefined4 __fastcall FUN_2bfddec2(int *param_1)

{
  SHORT SVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = FUN_2bfdf08c();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_2bfdf08c();
    iVar5 = (**(code **)(*piVar3 + 0x78))();
  }
  if ((((iVar5 != 0) && (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
      (SVar1 = GetKeyState(0x11), -1 < SVar1)) && (SVar1 = GetKeyState(0x12), -1 < SVar1)) {
    SendMessageA(*(HWND *)(iVar5 + 0x1c),0x111,0xe146,0);
    return 1;
  }
  uVar4 = FUN_2bfdc039(param_1);
  return uVar4;
}


