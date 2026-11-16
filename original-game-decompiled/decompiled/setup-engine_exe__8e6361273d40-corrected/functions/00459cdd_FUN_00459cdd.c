
/* ==== FUN_00459cdd @ 00459cdd ==== 
 * signature: undefined __register FUN_00459cdd(undefined4 param_1, int param_2, int * param_3)
 * body: 00459cdd-00459cdf
 */

void FUN_00459cdd(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  int iStack_48;
  undefined1 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  char cStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  pcStack_58 = (code *)&stack0xfffffffc;
  puStack_40 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  puStack_14 = (undefined4 *)0x0;
  pcStack_5c = thunk_FUN_004030e8;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_60;
  iVar3 = param_2 / DAT_0047f07c + 1;
  iStack_8 = param_2 % DAT_0047f07c;
  if (DAT_0047f07c == 1) {
    uStack_24 = DAT_0047efc0;
    uStack_20 = 0xb;
    uStack_18 = 0;
    pcStack_58 = (code *)&stack0xfffffffc;
    iStack_1c = iVar3;
    FUN_00407fa0(DelphiMetadata_00459ee8 + 8,&uStack_24,1,(int *)&puStack_10);
  }
  else {
    uStack_3c = DAT_0047efc0;
    uStack_38 = 0xb;
    uStack_30 = 0;
    cStack_2c = (char)iStack_8 + 'a';
    uStack_28 = 2;
    iStack_34 = iVar3;
    FUN_00407fa0(DelphiMetadata_00459efc + 8,&uStack_3c,2,(int *)&puStack_10);
  }
  uStack_44 = 0;
  iStack_48 = iVar3;
  FUN_00407fa0(DelphiMetadata_00459efc + 0x1c,&iStack_48,0,(int *)&puStack_40);
  FUN_00403644((int *)&puStack_14,puStack_40,puStack_10);
  if (DAT_0047ee88 != 0) {
    FUN_0042d548(DAT_0047ee88,(int *)&puStack_40);
    FUN_00403644(param_3,puStack_40,puStack_10);
    uVar2 = FUN_0042ceec((LPCSTR)*param_3);
    if ((char)uVar2 != '\0') goto LAB_00459eb4;
  }
  FUN_0042d548(DAT_0047ef60,(int *)&puStack_40);
  FUN_00403644(param_3,puStack_40,puStack_10);
  uVar2 = FUN_0042ceec((LPCSTR)*param_3);
  if ((char)uVar2 == '\0') {
    if (DAT_0047ee88 != 0) {
      FUN_0042d548(DAT_0047ee88,(int *)&puStack_40);
      FUN_00403600((int *)&puStack_40,puStack_14);
      FUN_00407538((undefined *)puStack_40,param_3);
      uVar2 = FUN_0042ceec((LPCSTR)*param_3);
      if ((char)uVar2 != '\0') goto LAB_00459eb4;
    }
    FUN_0042d548(DAT_0047ef60,(int *)&puStack_40);
    FUN_00403600((int *)&puStack_40,puStack_14);
    FUN_00407538((undefined *)puStack_40,param_3);
    uVar2 = FUN_0042ceec((LPCSTR)*param_3);
    if ((char)uVar2 == '\0') {
      FUN_00403518((int *)&puStack_c,DAT_0047ef60);
      cVar1 = FUN_004593b8(iVar3,puStack_10,(int *)&puStack_c);
      if (cVar1 == '\0') {
        FUN_0040925c();
      }
      else {
        FUN_004034d4(&DAT_0047ee88,puStack_c);
        FUN_0042d548((int)puStack_c,(int *)&puStack_40);
        FUN_00403644(param_3,puStack_40,puStack_10);
      }
    }
  }
LAB_00459eb4:
  *in_FS_OFFSET = uStack_60;
  pcStack_58 = FUN_00459ede;
  pcStack_5c = (code *)0x459ec9;
  FUN_00403484((int *)&puStack_40);
  pcStack_5c = (code *)0x459ed6;
  FUN_004034a4((int *)&puStack_14,3);
  return;
}


