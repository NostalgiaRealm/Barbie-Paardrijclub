
/* ==== FUN_004024c0 @ 004024c0 ==== 
 * signature: undefined __stdcall FUN_004024c0(HWND param_1, int param_2, LRESULT param_3)
 * body: 004024c0-004024cd
 */

void FUN_004024c0(HWND param_1,int param_2,LRESULT param_3)

{
  byte bVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  UINT uID;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  LRESULT *pLVar7;
  bool bVar8;
  LRESULT aLStack_130 [6];
  CHAR *pCStack_118;
  CHAR aCStack_100 [256];
  
  pLVar7 = aLStack_130;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pLVar7 = 0;
    pLVar7 = pLVar7 + 1;
  }
  aLStack_130[0] = param_3;
  aLStack_130[1] = param_3;
  pCStack_118 = (CHAR *)(param_2 + 0x18);
  aLStack_130[2] = 1;
  LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  pbVar5 = (byte *)(param_2 + 0x117);
  pbVar6 = &DAT_004072d0;
  do {
    bVar1 = *pbVar5;
    bVar8 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0040254d:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00402552;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar8 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0040254d;
    pbVar5 = pbVar5 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00402552:
  LVar3 = LVar2;
  if ((iVar4 != 0) && (iVar4 = LoadStringA(DAT_00407370,5,aCStack_100,0xff), iVar4 != 0)) {
    aLStack_130[0] = LVar2;
    aLStack_130[1] = LVar2;
    wsprintfA(aCStack_100,s__s__s_00407208,aCStack_100,param_2 + 0x117);
    pCStack_118 = aCStack_100;
    LVar3 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  }
  iVar4 = LoadStringA(DAT_00407370,6,aCStack_100,0xff);
  if (iVar4 != 0) {
    aLStack_130[0] = LVar2;
    aLStack_130[1] = LVar3;
    wsprintfA(aCStack_100,s__s__d__02d__02d__04d_004072b8,aCStack_100,
              *(uint *)(param_2 + 0x1b3) >> 0x10,*(uint *)(param_2 + 0x1b3) & 0xffff,
              *(uint *)(param_2 + 0x1af) >> 0x10,*(uint *)(param_2 + 0x1af) & 0xffff);
    pCStack_118 = aCStack_100;
    LVar3 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  }
  if ((*(uint *)(param_2 + 0x15b) & 0x20) == 0) {
    uID = ((*(uint *)(param_2 + 0x15b) & 0x40) == 0) + 7;
  }
  else {
    uID = 9;
  }
  iVar4 = LoadStringA(DAT_00407370,uID,aCStack_100,0xff);
  if (iVar4 != 0) {
    pCStack_118 = aCStack_100;
    aLStack_130[0] = LVar2;
    aLStack_130[1] = LVar3;
    SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  }
  return;
}


