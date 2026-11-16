
/* ==== FUN_610039a0 @ 610039a0 ==== 
 * signature: undefined4 __stdcall FUN_610039a0(void)
 * body: 610039a0-61003ae8
 */

undefined4 FUN_610039a0(void)

{
  bool bVar1;
  bool bVar2;
  LONG LVar3;
  DWORD DVar4;
  DWORD DVar5;
  uint uVar6;
  BOOL BVar7;
  undefined3 extraout_var;
  int iVar8;
  tagMSG local_1c;
  
  bVar1 = true;
  if (DAT_6100852c != 0) {
    return 1;
  }
  if (DAT_61008540 == 0) {
    DAT_61008540 = 1;
    do {
      LVar3 = lineInitialize((LPHLINEAPP)&DAT_6100852c,DAT_61008444,FUN_610047d0,
                             s_DPlayComm_61008cdc,&DAT_61008530);
      if (LVar3 == -0x7fffffae) {
        if (!bVar1) {
          DAT_61008540 = 0;
          return 0;
        }
        DVar4 = GetTickCount();
        DVar5 = GetTickCount();
        uVar6 = DVar5 - DVar4;
        while (uVar6 < 5000) {
          BVar7 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
          if (BVar7 != 0) {
            TranslateMessage(&local_1c);
            DispatchMessageA(&local_1c);
          }
          DVar5 = GetTickCount();
          uVar6 = DVar5 - DVar4;
        }
        bVar1 = false;
      }
      else if (LVar3 == -0x7fffffbe) {
        bVar2 = FUN_610051b0();
        if (CONCAT31(extraout_var,bVar2) == 0) {
          DAT_61008540 = 0;
          return 0;
        }
      }
      else {
        iVar8 = FUN_61005090(LVar3);
        if (iVar8 == 0) {
          DAT_61008540 = 0;
          return 0;
        }
      }
    } while (LVar3 != 0);
    DAT_61008524 = 0;
    DAT_61008528 = 0;
    DAT_61008548 = 0;
    DAT_6100854c = 0;
    DAT_61008540 = 0;
    return 1;
  }
  return 0;
}


