
/* ==== FUN_0040b790 @ 0040b790 ==== 
 * signature: undefined4 __register FUN_0040b790(undefined4 * param_1, undefined4 * param_2)
 * body: 0040b790-0040b842;0040b867-0040b870
 */

undefined4 FUN_0040b790(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x40b7a8;
  uVar1 = TObject_ClassType(param_1);
  puStack_20 = (undefined1 *)0x40b7b1;
  uVar2 = TObject_ClassType(param_2);
  if (uVar1 == uVar2) {
    puStack_20 = (undefined1 *)0x40b7c0;
    uVar1 = FUN_0040beec((int)param_1);
    puStack_20 = (undefined1 *)0x40b7c9;
    uVar2 = FUN_0040beec((int)param_2);
    if (uVar1 == uVar2) {
      puStack_20 = (undefined1 *)0x40b7dd;
      piVar3 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX
                                  );
      pcStack_24 = thunk_FUN_004030e8;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x40b7f8;
      puStack_20 = &stack0xfffffffc;
      FUN_0040b738(piVar3,(int)param_1);
      pcStack_2c = (code *)0x40b804;
      piVar4 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                   extraout_ECX_00);
      pcStack_30 = thunk_FUN_004030e8;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      FUN_0040b738(piVar4,(int)param_2);
      FUN_0040b6f8(piVar3,piVar4);
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_0040b84a;
      pcStack_30 = (code *)0x40b842;
      uVar5 = TObject_Free(piVar4);
      return uVar5;
    }
  }
  return uVar2 & 0xffffff00;
}


