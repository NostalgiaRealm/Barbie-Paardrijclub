
/* ==== FUN_70004ec0 @ 70004ec0 ==== 
 * signature: int __stdcall FUN_70004ec0(int param_1)
 * body: 70004ec0-70004fef
 */

int FUN_70004ec0(int param_1)

{
  LPWSTR pWVar1;
  int iVar2;
  uint uVar3;
  LSTATUS LVar4;
  HKEY unaff_EBX;
  DWORD DVar5;
  HKEY unaff_ESI;
  code *pcVar6;
  uint unaff_EDI;
  undefined1 local_4 [4];
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x4c))(*(int **)(param_1 + 0x10),9,local_4);
  if (-1 < iVar2) {
    pWVar1 = (LPWSTR)(param_1 + 0x94);
    *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | 0x100;
    uVar3 = FUN_7000d7e0(unaff_EBX,s_pAttributes_70010017 + 1,3,pWVar1,0xc);
    if (uVar3 != 0) {
      pWVar1[0] = L'\0';
      pWVar1[1] = L'\0';
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    LVar4 = RegOpenKeyExA(unaff_EBX,s_Effects_70010024,0,9,(PHKEY)&stack0xffffffec);
    if (LVar4 == 0) {
      LVar4 = RegQueryInfoKeyA(unaff_ESI,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                               (LPDWORD)&stack0xffffffe8,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                               (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
      if (LVar4 == 0) {
        iVar2 = FUN_70007aa0(unaff_EDI * 0x22c,(undefined4 *)(param_1 + 0x80));
        if (-1 < iVar2) {
          *(undefined4 *)(param_1 + 0x84) = 0;
          DVar5 = 0;
          if (unaff_EDI != 0) {
            do {
              uVar3 = DVar5 + 1;
              FUN_70004dc0(param_1,unaff_ESI,DVar5);
              DVar5 = uVar3;
            } while (uVar3 < unaff_EDI);
          }
          iVar2 = 0;
          *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 0xff00;
        }
      }
      else {
        iVar2 = -0x7fffbffb;
      }
      pcVar6 = RegCloseKey_exref;
      RegCloseKey(unaff_ESI);
    }
    else {
      iVar2 = -0x7fffbfff;
      pcVar6 = RegCloseKey_exref;
    }
    (*pcVar6)(unaff_EBX);
  }
  return iVar2;
}


