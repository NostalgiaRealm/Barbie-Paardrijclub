
/* ==== FUN_2bfd3770 @ 2bfd3770 ==== 
 * signature: undefined4 __stdcall FUN_2bfd3770(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bfd3770-2bfd377a
 */

undefined4 FUN_2bfd3770(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  LPSTR pCVar1;
  HWND pHVar2;
  undefined4 *puVar3;
  int iVar4;
  WPARAM WVar5;
  byte bVar6;
  short sStack_2;
  
  if (0x53 < param_2) {
    if (param_2 == 0x7b) {
      sStack_2 = 0x20;
      pCVar1 = (LPSTR)FUN_2bfdeb43(0x20);
      FUN_2bfd55f0(pCVar1,&sStack_2);
      WinHelpA(param_3,pCVar1,10,0x2bfe2108);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      return 1;
    }
    if (param_2 == 0x110) {
      pCVar1 = (LPSTR)FUN_2bfdeb43(5);
      wsprintfA(pCVar1,&DAT_2bfe6194,DAT_2bfe6180 + 1);
      SetDlgItemTextA(param_1,0x1fff,pCVar1);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      pHVar2 = GetDlgItem(param_1,0x2002);
      CWnd::Attach((CWnd *)&DAT_2bfe7fd8,pHVar2);
      pCVar1 = (LPSTR)FUN_2bfdeb43(0x100);
      bVar6 = 0;
      puVar3 = (undefined4 *)FUN_2bfdeb43(0x424);
      iVar4 = DAT_2bfe61d8;
      while (iVar4 != 0) {
        iVar4 = FUN_2bfd3be0(bVar6,pCVar1,puVar3);
        if (iVar4 == 0) {
          WVar5 = SendMessageA(DAT_2bfe7ff4,0x180,0,(LPARAM)pCVar1);
          SendMessageA(DAT_2bfe7ff4,0x19a,WVar5,(uint)bVar6);
        }
        bVar6 = bVar6 + 1;
        iVar4 = (&DAT_2bfe61d8)[bVar6];
      }
      if (puVar3 != (undefined4 *)0x0) {
        FUN_2bfdeb75(puVar3);
      }
      LoadStringA(DAT_2bfe80a4,0x437,pCVar1,0x100);
      WVar5 = SendMessageA(DAT_2bfe7ff4,0x180,0,(LPARAM)pCVar1);
      SendMessageA(DAT_2bfe7ff4,0x19a,WVar5,-2);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      SendMessageA(DAT_2bfe7ff4,0x186,0,0);
      return 0;
    }
    if (param_2 == 0x111) {
      FUN_2bfd39c0(param_1,(uint)param_3 & 0xffff,param_4,(uint)param_3 >> 0x10);
      return 1;
    }
    return 0;
  }
  if (param_2 == 0x53) {
    FUN_2bfd18c0(param_4);
    return 1;
  }
  if (param_2 == 2) {
    FUN_2bfdc180(0x2bfe7fd8);
    return 1;
  }
  return 0;
}


