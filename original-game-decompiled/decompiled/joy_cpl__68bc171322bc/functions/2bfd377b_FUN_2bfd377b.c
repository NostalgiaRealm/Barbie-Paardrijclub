
/* ==== FUN_2bfd377b @ 2bfd377b ==== 
 * signature: undefined4 __stdcall FUN_2bfd377b(undefined4 param_1, HWND param_2, undefined4 param_3, HWND param_4, int param_5)
 * body: 2bfd377b-2bfd39b1
 */

undefined4 FUN_2bfd377b(undefined4 param_1,HWND param_2,undefined4 param_3,HWND param_4,int param_5)

{
  int in_EAX;
  LPSTR pCVar1;
  HWND pHVar2;
  undefined4 *puVar3;
  int iVar4;
  WPARAM WVar5;
  byte bVar6;
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF && !in_ZF) {
    if (in_EAX == 0x7b) {
      pCVar1 = (LPSTR)FUN_2bfdeb43(0x20);
      FUN_2bfd55f0(pCVar1,(short *)&stack0x00000002);
      WinHelpA(param_4,pCVar1,10,0x2bfe2108);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      return 1;
    }
    if (in_EAX == 0x110) {
      pCVar1 = (LPSTR)FUN_2bfdeb43(5);
      wsprintfA(pCVar1,&DAT_2bfe6194,DAT_2bfe6180 + 1);
      SetDlgItemTextA(param_2,0x1fff,pCVar1);
      if (pCVar1 != (LPSTR)0x0) {
        FUN_2bfdeb75(pCVar1);
      }
      pHVar2 = GetDlgItem(param_2,0x2002);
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
    if (in_EAX == 0x111) {
      FUN_2bfd39c0(param_2,(uint)param_4 & 0xffff,param_5,(uint)param_4 >> 0x10);
      return 1;
    }
    return 0;
  }
  if (in_ZF) {
    FUN_2bfd18c0(param_5);
    return 1;
  }
  if (in_EAX == 2) {
    FUN_2bfdc180(0x2bfe7fd8);
    return 1;
  }
  return 0;
}


