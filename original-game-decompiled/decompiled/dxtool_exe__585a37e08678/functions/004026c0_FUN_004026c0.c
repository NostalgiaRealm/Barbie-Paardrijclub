
/* ==== FUN_004026c0 @ 004026c0 ==== 
 * signature: undefined __stdcall FUN_004026c0(HWND param_1, int param_2, LRESULT param_3)
 * body: 004026c0-004026cd
 */

void FUN_004026c0(HWND param_1,int param_2,LRESULT param_3)

{
  byte bVar1;
  LRESULT LVar2;
  UINT uID;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  LRESULT *pLVar6;
  bool bVar7;
  LRESULT LStack_134;
  LRESULT aLStack_130 [6];
  CHAR *pCStack_118;
  CHAR aCStack_100 [256];
  
  pLVar6 = aLStack_130;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pLVar6 = 0;
    pLVar6 = pLVar6 + 1;
  }
  aLStack_130[0] = param_3;
  aLStack_130[1] = param_3;
  pCStack_118 = (CHAR *)(param_2 + 0x18);
  aLStack_130[2] = 1;
  pbVar5 = &DAT_004072d0;
  LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  uID = 5;
  pbVar4 = (byte *)(param_2 + 0x117);
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00402754:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00402759;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00402754;
    pbVar4 = pbVar4 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00402759:
  if (iVar3 == 0) {
    uID = 0xf;
  }
  iVar3 = LoadStringA(DAT_00407370,uID,aCStack_100,0xff);
  LStack_134 = LVar2;
  if (iVar3 != 0) {
    aLStack_130[0] = LVar2;
    aLStack_130[1] = LVar2;
    wsprintfA(aCStack_100,s__s__s_00407208,aCStack_100,(byte *)(param_2 + 0x117));
    pCStack_118 = aCStack_100;
    LStack_134 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  }
  iVar3 = LoadStringA(DAT_00407370,9,aCStack_100,0xff);
  if (iVar3 != 0) {
    pCStack_118 = aCStack_100;
    aLStack_130[1] = LStack_134;
    aLStack_130[0] = LVar2;
    SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  }
  return;
}


