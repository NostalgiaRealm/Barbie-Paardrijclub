
/* ==== FUN_004611d9 @ 004611d9 ==== 
 * signature: undefined __register FUN_004611d9(HKEY param_1)
 * body: 004611d9-004611db
 */

void FUN_004611d9(HKEY param_1)

{
  int iVar1;
  LSTATUS LVar2;
  int iVar3;
  LPCSTR pCVar4;
  char *pcVar5;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar8;
  undefined4 uStack_1030;
  code *pcStack_102c;
  code *pcStack_1028;
  uint *puStack_1018;
  CHAR aCStack_1014 [16];
  HKEY pHStack_1004;
  undefined *puStack_14;
  DWORD DStack_10;
  DWORD DStack_c;
  HKEY pHStack_8;
  char *pcVar6;
  
  pcStack_1028 = (code *)&stack0xfffffffc;
  puStack_1018 = (uint *)0x0;
  puStack_14 = (undefined *)0x0;
  pcStack_102c = thunk_FUN_004030e8;
  uStack_1030 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1030;
  pHStack_1004 = param_1;
  pHStack_8 = param_1;
  iVar1 = FUN_004035f8((int)DAT_0047f168);
  DStack_c = 0;
  do {
    DStack_10 = 0x1000;
    LVar2 = RegEnumKeyExA(pHStack_8,DStack_c,aCStack_1014,&DStack_10,(LPDWORD)0x0,(LPSTR)0x0,
                          (LPDWORD)0x0,(PFILETIME)0x0);
    if (LVar2 != 0) {
      *in_FS_OFFSET = uStack_1030;
      pcStack_1028 = FUN_00461325;
      pcStack_102c = (code *)0x461315;
      FUN_00403484((int *)&puStack_1018);
      pcStack_102c = (code *)0x46131d;
      FUN_00403484((int *)&puStack_14);
      return;
    }
    if ((iVar1 + 4 <= (int)DStack_10) && ((int)DStack_10 <= iVar1 + 6)) {
      iVar7 = 0;
      iVar3 = 4;
      pcVar5 = aCStack_1014 + DStack_10;
      do {
        pcVar6 = pcVar5;
        pcVar5 = pcVar6 + -1;
        if (9 < (byte)(*pcVar5 - 0x30U)) break;
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      if ((((0 < iVar7) && (iVar7 < 4)) && (iVar7 + iVar1 + 3 == DStack_10)) &&
         (((pcVar6[-3] == '_' && (pcVar6[-2] == 'i')) && (uVar8 = *pcVar5 == 's', (bool)uVar8)))) {
        FUN_00407b90(aCStack_1014,(int *)&puStack_14);
        pcVar6[-3] = '\0';
        FUN_00407b90(aCStack_1014,(int *)&puStack_1018);
        FUN_00403708(DAT_0047f168,puStack_1018);
        if ((bool)uVar8) {
          pCVar4 = FUN_004037bc(puStack_14);
          iVar3 = FUN_0042dd54(pHStack_8,pCVar4);
          if (iVar3 == 0) {
            DStack_c = DStack_c - 1;
          }
        }
      }
    }
    DStack_c = DStack_c + 1;
  } while( true );
}


