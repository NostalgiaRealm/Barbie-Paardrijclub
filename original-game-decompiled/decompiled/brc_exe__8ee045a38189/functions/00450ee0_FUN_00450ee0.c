
/* ==== FUN_00450ee0 @ 00450ee0 ==== 
 * signature: undefined4 __cdecl FUN_00450ee0(LPCSTR param_1, int * param_2)
 * body: 00450ee0-004511b9
 */

undefined4 __cdecl FUN_00450ee0(LPCSTR param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  DWORD DVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint unaff_EDI;
  int *piVar10;
  char local_208 [512];
  uint local_8;
  
  uVar1 = FUN_007e535f(param_1,0x8000,unaff_EDI);
  if (uVar1 == 0xffffffff) {
    return 0;
  }
  FUN_007e15ae(uVar1,(char *)param_2,(char *)0x4);
  iVar8 = *param_2;
  if ((iVar8 != 0x614b4d53) && (iVar8 != 0x624b4d53)) {
    if (iVar8 == 0x324b4d53) {
      FUN_007e15ae(uVar1,(char *)(param_2 + 1),(char *)0x4);
      FUN_007e15ae(uVar1,(char *)(param_2 + 2),(char *)0x4);
      FUN_007e15ae(uVar1,(char *)(param_2 + 3),(char *)0x4);
      puVar5 = (uint *)(param_2 + 6);
      FUN_007e15ae(uVar1,(char *)puVar5,(char *)0x4);
      uVar2 = *puVar5;
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      else {
        uVar2 = uVar2 * 100;
      }
      uVar7 = (int)(10000000 / (ulonglong)uVar2) + 5;
      param_2[5] = (int)(((ulonglong)uVar7 / 10) % 10);
      param_2[4] = uVar7 / 100;
      param_2[7] = (int)(((ulonglong)(uVar2 + 5) / 10) % 10);
      *puVar5 = (uVar2 + 5) / 100;
      puVar5 = (uint *)(param_2 + 0xb);
      FUN_007e15ae(uVar1,(char *)puVar5,(char *)0x4);
      uVar7 = *puVar5;
      uVar4 = uVar7 >> 1 & 1;
      *puVar5 = uVar7 & 1;
      uVar7 = uVar7 >> 2 & 1;
      param_2[0xc] = uVar4;
      param_2[0xd] = uVar7;
      if ((uVar4 != 0) || (uVar7 != 0)) {
        param_2[2] = param_2[2] << 1;
      }
      FUN_007e15ae(uVar1,(char *)(param_2 + 0x16),(char *)0x1c);
      FUN_007e15ae(uVar1,(char *)(param_2 + 0x1d),(char *)0x14);
      puVar5 = (uint *)(param_2 + 0xf);
      FUN_007e15ae(uVar1,(char *)puVar5,(char *)0x1c);
      FUN_007e15ae(uVar1,(char *)(param_2 + 0x1d),(char *)0x4);
      iVar8 = 7;
      do {
        if (puVar5[7] == 0) {
          *puVar5 = 0;
        }
        else if ((*puVar5 & 0x40000000) == 0) {
          *puVar5 = 0xffffffff;
        }
        else {
          puVar5[7] = (-(uint)((*puVar5 & 0x20000000) != 0) & 8) + 8;
          puVar5[0xe] = *puVar5 >> 0x1c & 1;
          *puVar5 = *puVar5 & 0xffffff;
        }
        puVar5 = puVar5 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      iVar8 = param_2[3];
      if (param_2[0xb] != 0) {
        iVar8 = iVar8 + 1;
      }
      param_2[9] = 0;
      param_2[8] = 0;
      for (; 0 < iVar8; iVar8 = iVar8 + -0x80) {
        FUN_007e15ae(uVar1,local_208,(char *)0x200);
        iVar9 = 0x80;
        if (iVar8 < 0x81) {
          iVar9 = iVar8;
        }
        if (0 < iVar9) {
          pcVar6 = local_208 + iVar9 * 4;
          do {
            uVar7 = *(uint *)(pcVar6 + -4);
            param_2[8] = param_2[8] + uVar7;
            if ((uint)param_2[9] < uVar7) {
              param_2[9] = uVar7;
            }
            pcVar6 = pcVar6 + -4;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      uVar7 = param_2[3];
      if (param_2[0xb] != 0) {
        uVar7 = uVar7 + 1;
      }
      local_8 = param_2[8];
      param_2[10] = (int)(((ulonglong)local_8 * 100000) / (ulonglong)(uVar2 * uVar7));
      param_2[8] = (uint)param_2[8] / uVar7;
      DVar3 = FUN_007e4ef1(uVar1,0,2);
      param_2[0xe] = DVar3;
      FUN_007e0b55(uVar1);
      return 1;
    }
    FUN_007e0b55(uVar1);
    return 0;
  }
  FUN_007e0b55(uVar1);
  piVar10 = param_2;
  for (iVar8 = 0x24; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar10 = 0;
    piVar10 = piVar10 + 1;
  }
  *param_2 = 0x314b4d53;
  return 1;
}


