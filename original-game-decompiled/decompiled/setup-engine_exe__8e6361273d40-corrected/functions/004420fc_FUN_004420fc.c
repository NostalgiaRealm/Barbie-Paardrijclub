
/* ==== FUN_004420fc @ 004420fc ==== 
 * signature: undefined __register FUN_004420fc(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 004420fc-0044229d
 */

void FUN_004420fc(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  char *local_2c;
  char local_25;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_2c = (char *)0x0;
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x44212f;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403518((int *)&local_2c,*(int *)(param_2 + 0x18));
  puStack_48 = (undefined1 *)0x442137;
  iVar1 = FUN_004035f8((int)local_2c);
  if (1 < iVar1) {
    local_25 = *local_2c;
    puStack_48 = (undefined1 *)0x44215d;
    FUN_0040383c((int *)&local_2c,1,1);
    if (*local_2c == '\0') {
      puStack_48 = (undefined1 *)0x442170;
      piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
      puStack_48 = (undefined1 *)0x44217a;
      FUN_00441570(piVar2,0,(int *)&local_1c);
    }
    else {
      puStack_48 = (undefined1 *)0x442189;
      piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
      puStack_48 = (undefined1 *)0x442193;
      FUN_00441570(piVar2,0,(int *)&local_1c);
    }
    if (((local_1c != (int *)0x0) && (*(char *)(local_18 + 0xc) == '\x1a')) && (*local_1c != 0)) {
      local_24 = (int *)*local_1c;
      puStack_48 = (undefined1 *)0x4421bc;
      iVar1 = FUN_004035f8((int)local_2c);
      uVar3 = *(int *)(param_4 + 0xc) - iVar1;
      uVar4 = uVar3 - 1;
      if (*local_2c == '\0') {
        uVar4 = uVar3;
      }
      puStack_48 = (undefined1 *)0x4421d7;
      local_10 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
      puStack_48 = (undefined1 *)0x4421e2;
      iVar1 = FUN_004035f8((int)local_2c);
      if (1 < iVar1) {
        iVar1 = iVar1 + -1;
        do {
          puStack_48 = (undefined1 *)0x4421f4;
          FUN_00431134(local_10,0);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      puStack_48 = (undefined1 *)0x4421ff;
      iVar1 = FUN_004035f8((int)local_2c);
      if (1 < iVar1) {
        do {
          puStack_48 = (undefined1 *)0x44220f;
          piVar2 = (int *)FUN_00444d98(param_4,uVar4);
          puStack_48 = (undefined1 *)0x44221f;
          piVar2 = FUN_00441610(piVar2,local_2c[iVar1 + -1] != '\0');
          puStack_48 = (undefined1 *)0x44222e;
          FUN_0043123c(local_10,iVar1 - 2,piVar2);
          uVar4 = uVar4 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 1);
      }
      if (*local_2c == '\0') {
        local_20 = (int *)0x0;
      }
      else {
        puStack_48 = (undefined1 *)0x442247;
        piVar2 = (int *)FUN_00444d98(param_4,uVar4 + 1);
        puStack_48 = (undefined1 *)0x44224e;
        local_20 = FUN_00441610(piVar2,1);
      }
      pcStack_4c = thunk_FUN_00402ef4;
      uStack_50 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_50;
      piVar2 = local_20;
      puStack_48 = &stack0xfffffffc;
      FUN_0044065c(local_8,(int)local_24,*(int *)(*local_24 + *(int *)(local_c + 8) * 4),local_20,
                   local_10,local_25);
      *in_FS_OFFSET = piVar2;
      FUN_00442320();
      return;
    }
  }
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_0044234d;
  pcStack_40 = (code *)0x442345;
  FUN_00403484((int *)&local_2c);
  return;
}


