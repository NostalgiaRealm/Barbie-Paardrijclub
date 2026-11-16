
/* ==== FUN_00463d08 @ 00463d08 ==== 
 * signature: undefined __register FUN_00463d08(void)
 * body: 00463d08-0046420e
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00463d08(void)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  LSTATUS LVar5;
  HKEY *ppHVar6;
  int iVar7;
  DWORD DVar8;
  BYTE *pBVar9;
  HKEY pHVar10;
  uint extraout_ECX;
  DWORD *in_FS_OFFSET;
  DWORD Reserved;
  LPDWORD lpReserved;
  DWORD *lpType;
  LPSTR lpClass;
  LPBYTE lpData;
  HKEY in_stack_ffffff6c;
  LPDWORD lpcbData;
  DWORD DVar11;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  REGSAM RVar12;
  HKEY *in_stack_ffffff7c;
  DWORD DStack_80;
  code *pcStack_7c;
  undefined1 *puStack_78;
  undefined *puStack_70;
  undefined *puStack_6c;
  byte *pbVar13;
  int local_4c [3];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int *local_30;
  int local_2c;
  undefined1 local_25;
  int local_24;
  undefined *local_20;
  DWORD local_1c;
  int local_18;
  HKEY__ local_14;
  undefined *local_10;
  HKEY local_c;
  HKEY local_8;
  
  local_4c[0] = 0;
  local_10 = (undefined *)0x0;
  local_14.unused = 0;
  local_18 = 0;
  local_20 = (undefined *)0x0;
  pbVar13 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = (DWORD)&stack0xffffff98;
  if (-1 < DAT_0047f0f0[2] + -1) {
    local_24 = 0;
    local_2c = DAT_0047f0f0[2];
    do {
      puStack_6c = (undefined *)0x463d59;
      local_30 = (int *)FUN_0040b954(DAT_0047f0f0,local_24);
      puStack_6c = (undefined *)local_30[4];
      puStack_70 = (undefined *)local_30[5];
      pbVar13 = (byte *)local_30[6];
      puStack_78 = (undefined1 *)0x463d87;
      cVar1 = FUN_00466340(DAT_0047f138,DAT_0047f13c,(undefined *)local_30[3],pbVar13,puStack_70,
                           puStack_6c);
      if (cVar1 != '\0') {
        puStack_78 = (undefined1 *)0x463d99;
        FUN_004688ac(10,local_24,extraout_ECX);
        puStack_78 = (undefined1 *)0x463da4;
        FUN_004662ac((byte *)local_30[8]);
        puStack_78 = (undefined1 *)0x463db1;
        FUN_00467f7c(*local_30,(int *)&local_20);
        puStack_78 = (undefined1 *)0x463dbf;
        FUN_00467f7c(local_30[1],(int *)&local_10);
        local_25 = 0;
        pcStack_7c = thunk_FUN_00402fb8;
        DStack_80 = *in_FS_OFFSET;
        *in_FS_OFFSET = (DWORD)&DStack_80;
        puStack_78 = &stack0xfffffffc;
        if ((*(byte *)((int)local_30 + 0x3f) & 0x40) != 0) {
          in_stack_ffffff7c = (HKEY *)0x463de2;
          puStack_78 = &stack0xfffffffc;
          uVar3 = FUN_00463ca8(local_20);
          if ((char)uVar3 != '\0') {
            pCVar4 = FUN_004037bc(local_20);
            in_stack_ffffff7c = (HKEY *)0x463dfb;
            FUN_0042dd54((HKEY)local_30[0xe],pCVar4);
          }
        }
        if (((*(byte *)((int)local_30 + 0x3f) & 0x40) != 0) &&
           (*(char *)((int)local_30 + 0x3e) == '\0')) {
code_r0x00464216:
          *in_FS_OFFSET = (DWORD)in_stack_ffffff7c;
          FUN_00464266();
          return;
        }
        if (((*(byte *)((int)local_30 + 0x3f) & 0x80) != 0) &&
           (*(char *)((int)local_30 + 0x3e) == '\0')) {
          in_stack_ffffff7c = &local_8;
          RVar12 = 2;
          DVar11 = 0;
          pCVar4 = FUN_004037bc(local_20);
          LVar5 = RegOpenKeyExA((HKEY)local_30[0xe],pCVar4,DVar11,RVar12,in_stack_ffffff7c);
          if (LVar5 == 0) {
            pCVar4 = FUN_004037bc(local_10);
            RegDeleteValueA(local_8,pCVar4);
            RegCloseKey(local_8);
            FUN_00464216();
            return;
          }
          goto code_r0x00464216;
        }
        in_stack_ffffff7c = (HKEY *)0x463e7d;
        FUN_00463ccc(local_30[0xe],local_20,(int)(short)local_30[0xf]);
        if ((*(byte *)(local_30 + 0x10) & 2) == 0) {
          in_stack_ffffff7c = &local_c;
          ppHVar6 = &local_8;
          lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
          RVar12 = 3;
          in_stack_ffffff6c = (HKEY)0x0;
          lpClass = (LPSTR)0x0;
          DVar11 = 0;
          pCVar4 = FUN_004037bc(local_20);
          ppHVar6 = (HKEY *)RegCreateKeyExA((HKEY)local_30[0xe],pCVar4,DVar11,lpClass,
                                            (DWORD)in_stack_ffffff6c,RVar12,lpSecurityAttributes,
                                            ppHVar6,(LPDWORD)in_stack_ffffff7c);
          if (ppHVar6 == (HKEY *)0x0) {
            if (local_c == (HKEY)0x1) {
              in_stack_ffffff7c = (HKEY *)0x463ed2;
              FUN_00463ccc(local_30[0xe],local_20,(int)(short)local_30[0xf]);
            }
          }
          else if ((*(byte *)(local_30 + 0x10) & 1) == 0) {
            in_stack_ffffff7c = ppHVar6;
            FUN_00461074(CONCAT31((int3)((uint)local_30 >> 8),1),local_30[0xe],local_20,
                         (DWORD)ppHVar6);
          }
        }
        else if (*(char *)((int)local_30 + 0x3e) == '\0') {
          ppHVar6 = (HKEY *)0x2;
        }
        else {
          in_stack_ffffff7c = &local_8;
          RVar12 = 3;
          DVar11 = 0;
          pCVar4 = FUN_004037bc(local_20);
          in_stack_ffffff6c = (HKEY)local_30[0xe];
          ppHVar6 = (HKEY *)RegOpenKeyExA(in_stack_ffffff6c,pCVar4,DVar11,RVar12,in_stack_ffffff7c);
          if (((ppHVar6 != (HKEY *)0x0) && (ppHVar6 != (HKEY *)0x2)) &&
             ((*(byte *)(local_30 + 0x10) & 1) == 0)) {
            in_stack_ffffff7c = ppHVar6;
            FUN_00461074(CONCAT31((int3)((uint)local_30 >> 8),2),local_30[0xe],local_20,
                         (DWORD)ppHVar6);
          }
        }
        if (ppHVar6 != (HKEY *)0x0) goto code_r0x00464216;
        *in_FS_OFFSET = (DWORD)&stack0xffffff70;
        if ((*(byte *)((int)local_30 + 0x3f) & 0x80) != 0) {
          in_stack_ffffff6c = (HKEY)FUN_004037bc(local_10);
          RegDeleteValueA(local_8,(LPCSTR)in_stack_ffffff6c);
        }
        if (*(char *)((int)local_30 + 0x3e) == '\0') goto LAB_004641f8;
        if ((*(byte *)((int)local_30 + 0x3f) & 1) != 0) {
          pCVar4 = FUN_004037bc(local_10);
          in_stack_ffffff6c = (HKEY)0x463f9b;
          bVar2 = FUN_0042dcd4(local_8,pCVar4);
          if (bVar2) goto LAB_004641f8;
        }
        cVar1 = *(char *)((int)local_30 + 0x3e);
        if (1 < (byte)(cVar1 - 1U)) {
          if (cVar1 == '\x03') {
            in_stack_ffffff6c = (HKEY)0x4;
            pBVar9 = (BYTE *)local_30[2];
            DVar8 = 4;
            DVar11 = 0;
            pCVar4 = FUN_004037bc(local_10);
            pHVar10 = (HKEY)RegSetValueExA(local_8,pCVar4,DVar11,DVar8,pBVar9,
                                           (DWORD)in_stack_ffffff6c);
            if ((pHVar10 != (HKEY)0x0) && ((*(byte *)(local_30 + 0x10) & 1) == 0)) {
              FUN_00461074(0,local_30[0xe],local_20,(DWORD)pHVar10);
              in_stack_ffffff6c = pHVar10;
            }
            goto LAB_004641f8;
          }
          if (cVar1 == '\x04') {
            in_stack_ffffff6c = (HKEY)FUN_004035f8(local_30[2]);
            pBVar9 = FUN_004037bc((undefined *)local_30[2]);
            DVar8 = 3;
            DVar11 = 0;
            pCVar4 = FUN_004037bc(local_10);
            pHVar10 = (HKEY)RegSetValueExA(local_8,pCVar4,DVar11,DVar8,pBVar9,
                                           (DWORD)in_stack_ffffff6c);
            if ((pHVar10 != (HKEY)0x0) && ((*(byte *)(local_30 + 0x10) & 1) == 0)) {
              FUN_00461074(0,local_30[0xe],local_20,(DWORD)pHVar10);
              in_stack_ffffff6c = pHVar10;
            }
            goto LAB_004641f8;
          }
          if (cVar1 != '\x05') goto LAB_004641f8;
        }
        DVar11 = 1;
        if (cVar1 == '\x02') {
          DVar11 = 2;
        }
        else if (cVar1 == '\x05') {
          DVar11 = 7;
        }
        if (cVar1 == '\x05') {
          iVar7 = FUN_004038e0((char *)(DelphiKnownData_00464396 + 10),(char *)local_30[2]);
          if (iVar7 == 0) {
LAB_004640b2:
            FUN_00403484(&local_18);
          }
          else {
            pCVar4 = FUN_004037bc(local_10);
            cVar1 = FUN_0042dcc8(local_8,pCVar4,&local_18);
            if (cVar1 == '\0') goto LAB_004640b2;
          }
          in_stack_ffffff6c = &local_14;
          local_4c[1] = 0x4643b4;
          local_4c[2] = local_18;
          local_40 = 0x4643c4;
          local_3c = 0x4643d4;
          FUN_00467f9c(local_30[2],(int)(local_4c + 1),3,&in_stack_ffffff6c->unused);
          if (((undefined *)local_14.unused == (undefined *)0x0) ||
             (iVar7 = FUN_004035f8(local_14.unused),
             ((undefined *)(local_14.unused + -1))[iVar7] != '\0')) {
            FUN_00403600(&local_14.unused,(undefined4 *)(DelphiKnownData_00464396 + 0x3e));
          }
        }
        else {
          iVar7 = FUN_004038e0((char *)(DelphiKnownData_00464396 + 10),(char *)local_30[2]);
          if (iVar7 == 0) {
LAB_0046401b:
            FUN_00403484(&local_18);
          }
          else {
            pCVar4 = FUN_004037bc(local_10);
            cVar1 = FUN_0042dcbc(local_8,pCVar4,&local_18);
            if (cVar1 == '\0') goto LAB_0046401b;
          }
          if ((*(byte *)((int)local_30 + 0x3f) & 0x20) != 0) {
            lpcbData = (LPDWORD)0x0;
            lpData = (LPBYTE)0x0;
            lpType = &local_1c;
            lpReserved = (LPDWORD)0x0;
            pCVar4 = FUN_004037bc(local_10);
            LVar5 = RegQueryValueExA(local_8,pCVar4,lpReserved,lpType,lpData,lpcbData);
            if ((LVar5 == 0) && ((local_1c == 1 || (local_1c == 2)))) {
              DVar11 = local_1c;
            }
          }
          in_stack_ffffff6c = &local_14;
          local_38 = 0x4643b4;
          local_34 = local_18;
          FUN_00467f9c(local_30[2],(int)&local_38,1,&in_stack_ffffff6c->unused);
        }
        iVar7 = FUN_004035f8(local_14.unused);
        DVar8 = iVar7 + 1;
        pBVar9 = FUN_004037bc((undefined *)local_14.unused);
        Reserved = 0;
        pCVar4 = FUN_004037bc(local_10);
        DVar11 = RegSetValueExA(local_8,pCVar4,Reserved,DVar11,pBVar9,DVar8);
        if ((DVar11 != 0) && ((*(byte *)(local_30 + 0x10) & 1) == 0)) {
          FUN_00461074(0,local_30[0xe],local_20,DVar11);
        }
LAB_004641f8:
        *in_FS_OFFSET = (DWORD)in_stack_ffffff6c;
        RegCloseKey(local_8);
        return;
      }
      local_24 = local_24 + 1;
      local_2c = local_2c + -1;
    } while (local_2c != 0);
  }
  puStack_6c = (undefined *)0x46435d;
  FUN_00460b34(1000);
  *in_FS_OFFSET = (DWORD)pbVar13;
  FUN_00403484(local_4c);
  FUN_00403484((int *)&local_20);
  FUN_004034a4(&local_18,3);
  return;
}


