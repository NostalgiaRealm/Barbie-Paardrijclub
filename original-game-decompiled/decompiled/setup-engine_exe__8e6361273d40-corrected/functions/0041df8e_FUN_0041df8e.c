
/* ==== FUN_0041df8e @ 0041df8e ==== 
 * signature: undefined __register FUN_0041df8e(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041df8e-0041df8f
 */

void FUN_0041df8e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  HICON pHVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_e;
  int *piStack_8;
  
  if (*(int *)(*(int *)(param_1 + 0x10) + 8) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) == 0) {
      puStack_20 = (undefined1 *)0x41dfb3;
      FUN_0041b820(param_1,param_2);
      param_3 = extraout_ECX;
      param_2 = extraout_EDX;
    }
    puStack_20 = (undefined1 *)0x41dfbf;
    piStack_8 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    pcStack_24 = thunk_FUN_00402ef4;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    iVar1 = FUN_0041df00(param_1);
    if (iVar1 == DAT_0047e610) {
      FUN_0040297c(&uStack_e,6,0);
      FUN_0040d17c(piStack_8,&uStack_e,6);
    }
    else {
      pHVar2 = (HICON)FUN_0041df00(param_1);
      FUN_0041c718(piStack_8,pHVar2,'\0');
    }
    *in_FS_OFFSET = uStack_28;
    FUN_0041e034();
    return;
  }
  return;
}


