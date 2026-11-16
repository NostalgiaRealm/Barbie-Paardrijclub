
/* ==== FUN_00459ce0 @ 00459ce0 ==== 
 * signature: undefined __register FUN_00459ce0(undefined4 param_1, int param_2, int * param_3)
 * body: 00459ce0-00459ed6
 */

void FUN_00459ce0(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  int local_48;
  undefined1 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined1 local_38;
  int local_34;
  undefined1 local_30;
  char local_2c;
  undefined1 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;
  undefined1 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_58 = (code *)&stack0xfffffffc;
  local_40 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_5c = thunk_FUN_004030e8;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_60;
  iVar3 = param_2 / DAT_0047f07c + 1;
  local_8 = param_2 % DAT_0047f07c;
  if (DAT_0047f07c == 1) {
    local_24 = DAT_0047efc0;
    local_20 = 0xb;
    local_18 = 0;
    pcStack_58 = (code *)&stack0xfffffffc;
    local_1c = iVar3;
    FUN_00407fa0(DelphiKnownData_00459ee5 + 0xb,&local_24,1,(int *)&local_10);
  }
  else {
    local_3c = DAT_0047efc0;
    local_38 = 0xb;
    local_30 = 0;
    local_2c = (char)local_8 + 'a';
    local_28 = 2;
    local_34 = iVar3;
    FUN_00407fa0(DelphiKnownData_00459ee5 + 0x1f,&local_3c,2,(int *)&local_10);
  }
  local_44 = 0;
  local_48 = iVar3;
  FUN_00407fa0(DelphiKnownData_00459ee5 + 0x33,&local_48,0,(int *)&local_40);
  FUN_00403644((int *)&local_14,local_40,local_10);
  if (DAT_0047ee88 != 0) {
    FUN_0042d548(DAT_0047ee88,(int *)&local_40);
    FUN_00403644(param_3,local_40,local_10);
    uVar2 = FUN_0042ceec((LPCSTR)*param_3);
    if ((char)uVar2 != '\0') goto LAB_00459eb4;
  }
  FUN_0042d548(DAT_0047ef60,(int *)&local_40);
  FUN_00403644(param_3,local_40,local_10);
  uVar2 = FUN_0042ceec((LPCSTR)*param_3);
  if ((char)uVar2 == '\0') {
    if (DAT_0047ee88 != 0) {
      FUN_0042d548(DAT_0047ee88,(int *)&local_40);
      FUN_00403600((int *)&local_40,local_14);
      FUN_00407538((undefined *)local_40,param_3);
      uVar2 = FUN_0042ceec((LPCSTR)*param_3);
      if ((char)uVar2 != '\0') goto LAB_00459eb4;
    }
    FUN_0042d548(DAT_0047ef60,(int *)&local_40);
    FUN_00403600((int *)&local_40,local_14);
    FUN_00407538((undefined *)local_40,param_3);
    uVar2 = FUN_0042ceec((LPCSTR)*param_3);
    if ((char)uVar2 == '\0') {
      FUN_00403518((int *)&local_c,DAT_0047ef60);
      cVar1 = FUN_004593b8(iVar3,local_10,(int *)&local_c);
      if (cVar1 == '\0') {
        FUN_0040925c();
      }
      else {
        FUN_004034d4(&DAT_0047ee88,local_c);
        FUN_0042d548((int)local_c,(int *)&local_40);
        FUN_00403644(param_3,local_40,local_10);
      }
    }
  }
LAB_00459eb4:
  *in_FS_OFFSET = uStack_60;
  pcStack_58 = FUN_00459ede;
  pcStack_5c = (code *)0x459ec9;
  FUN_00403484((int *)&local_40);
  pcStack_5c = (code *)0x459ed6;
  FUN_004034a4((int *)&local_14,3);
  return;
}


