
/* ==== FUN_2bfd39c0 @ 2bfd39c0 ==== 
 * signature: undefined __cdecl FUN_2bfd39c0(HWND param_1, int param_2, undefined4 param_3, int param_4)
 * body: 2bfd39c0-2bfd3bd9
 */

void __cdecl FUN_2bfd39c0(HWND param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  short extraout_AX;
  WPARAM wParam;
  undefined4 *puVar3;
  undefined4 *puVar4;
  HWND hWnd;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 *puVar6;
  int *piVar7;
  UINT Msg;
  HWND wParam_00;
  LPARAM lParam;
  LRESULT LVar2;
  
  if (param_2 != 1) {
    if (param_2 == 2) goto LAB_2bfd3bc6;
    if (param_2 != 0x2002) {
      return;
    }
    if (param_4 != 2) {
      return;
    }
  }
  (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,param_1,9);
  piVar7 = DAT_2bfe61d0;
  (**(code **)(*DAT_2bfe61d0 + 0xc))();
  wParam = SendMessageA(DAT_2bfe7ff4,0x188,0,0);
  LVar2 = SendMessageA(DAT_2bfe7ff4,0x199,wParam,0);
  extraout_AX = (short)LVar2;
  if (extraout_AX == -2) {
    (**(code **)(*DAT_2bfe61d0 + 0x34))(DAT_2bfe61d0,(int)DAT_2bfe6180);
  }
  else if ((&DAT_2bfe61d8)[extraout_AX] != 0) {
    puVar3 = (undefined4 *)FUN_2bfdeb43(0x424);
    *puVar3 = 0x424;
    (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe61d8)[extraout_AX],puVar3,0xf);
    puVar4 = (undefined4 *)FUN_2bfdeb43(0x488);
    puVar6 = puVar4;
    for (iVar5 = 0x122; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *puVar4 = 0x488;
    uVar1 = puVar3[2];
    puVar4[5] = puVar3[1];
    puVar4[6] = uVar1;
    puVar4[7] = puVar4[7] | 2;
    puVar4[0x1f] = piVar7;
    _wcscpy((wchar_t *)(puVar4 + 0x22),(wchar_t *)(&DAT_2bfe61d8)[(int)piVar7]);
    _wcscpy((wchar_t *)(puVar4 + 0xa2),(wchar_t *)(puVar3 + 0x87));
    (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,(int)DAT_2bfe6180,puVar4,10);
    (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,(int)DAT_2bfe6180,puVar4,2);
    if ((puVar4[7] & 2) == 0) {
      puVar4[7] = puVar4[7] | 2;
      puVar4[0x1e] = puVar4[0x1e] | 0x80000000;
      (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,unaff_ESI,9);
      (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,(int)DAT_2bfe6180,puVar4,2);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar3);
    }
    if (puVar4 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar4);
    }
  }
  (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
  (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
  lParam = 0;
  Msg = 0x468;
  wParam_00 = param_1;
  hWnd = GetParent(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam_00,lParam);
LAB_2bfd3bc6:
  EndDialog(param_1,param_2);
  return;
}


