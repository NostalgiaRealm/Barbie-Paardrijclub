
/* ==== FUN_004141cc @ 004141cc ==== 
 * signature: undefined __register FUN_004141cc(POINT * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004141cc-0041432e
 */

void FUN_004141cc(POINT *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  HWND pHVar4;
  int iVar5;
  HCURSOR pHVar6;
  uint uVar7;
  LONG LVar8;
  undefined4 local_10;
  
  if (((DAT_0047e5f4 != '\0') ||
      (uVar3 = DAT_0047e5e0 - param_1->x, uVar7 = (int)uVar3 >> 0x1f,
      4 < (int)((uVar3 ^ uVar7) - uVar7))) ||
     (uVar3 = DAT_0047e5e4 - param_1->y, uVar7 = (int)uVar3 >> 0x1f,
     4 < (int)((uVar3 ^ uVar7) - uVar7))) {
    local_10 = param_3;
    if ((DAT_0047e5f4 == '\0') && (DAT_0047e5f8 != (int *)0x0)) {
      iVar5 = DAT_0047e5e4;
      pHVar4 = GetDesktopWindow();
      FUN_0041923c(DAT_0047e5f8,pHVar4,DAT_0047e5e0,iVar5);
    }
    DAT_0047e5f4 = '\x01';
    iVar5 = FUN_00414174(param_1,&local_10);
    if (iVar5 != DAT_0047e5d4) {
      FUN_00414198(CONCAT31((int3)((uint)iVar5 >> 8),1));
      DAT_0047e5d8 = local_10;
      DAT_0047e5e8 = param_1->x;
      DAT_0047e5ec = param_1->y;
      DAT_0047e5d4 = iVar5;
      FUN_00414198(0);
    }
    DAT_0047e5e8 = param_1->x;
    DAT_0047e5ec = param_1->y;
    LVar8 = param_1->y;
    bVar1 = FUN_00414198(CONCAT31((int3)((uint)LVar8 >> 8),2));
    sVar2 = (**(code **)(*DAT_0047e5cc + 4))(DAT_0047e5cc,bVar1,param_1->x,LVar8);
    if (DAT_0047e5f8 == (int *)0x0) {
      pHVar6 = (HCURSOR)FUN_0042373c(DAT_0047e628,(int)sVar2);
      SetCursor(pHVar6);
    }
    else if ((iVar5 == 0) || ((*(byte *)(iVar5 + 0x35) & 0x20) != 0)) {
      FUN_004191e8((int)DAT_0047e5f8,sVar2);
      if ((char)DAT_0047e5f8[0x11] == '\0') {
        LVar8 = param_1->y;
        pHVar4 = GetDesktopWindow();
        FUN_0041923c(DAT_0047e5f8,pHVar4,param_1->x,LVar8);
      }
      else {
        FUN_00419320((int)DAT_0047e5f8,param_1->x,param_1->y);
      }
    }
    else {
      FUN_00419394((int)DAT_0047e5f8);
      pHVar6 = (HCURSOR)FUN_0042373c(DAT_0047e628,(int)sVar2);
      SetCursor(pHVar6);
    }
  }
  return;
}


