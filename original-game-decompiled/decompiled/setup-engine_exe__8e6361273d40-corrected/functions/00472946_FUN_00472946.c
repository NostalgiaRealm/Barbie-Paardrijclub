
/* ==== FUN_00472946 @ 00472946 ==== 
 * signature: undefined __register FUN_00472946(undefined4 param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00472946-00472947
 */

void FUN_00472946(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  int *piVar1;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  undefined1 uStack_9;
  undefined4 uStack_8;
  
  puStack_30 = &stack0xfffffffc;
  puStack_20 = (undefined4 *)0x0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x47297a;
  uStack_8 = param_3;
  piStack_10 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  puStack_3c = (undefined1 *)0x472989;
  piStack_14 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX
                                  );
  puStack_3c = (undefined1 *)0x472998;
  piStack_18 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                   extraout_ECX_00);
  puStack_3c = (undefined1 *)0x4729a7;
  piStack_1c = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                                   extraout_ECX_01);
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_3c = &stack0xfffffffc;
  (**(code **)(*piStack_10 + 0x2c))(piStack_10,param_1);
  (**(code **)(*piStack_14 + 0x2c))(piStack_14,param_2);
  (**(code **)(*piStack_18 + 0x2c))(piStack_18,uStack_8);
  (**(code **)(*piStack_1c + 0x2c))(piStack_1c,*param_4);
  piVar1 = piStack_1c;
  uStack_9 = FUN_00472af4(piStack_10,piStack_14,piStack_18,piStack_1c);
  (**(code **)(*piStack_1c + 0xc))(piStack_1c,0,&puStack_20);
  FUN_004034d4(param_4,puStack_20);
  *in_FS_OFFSET = piVar1;
  pcStack_40 = FUN_00472a42;
  uStack_44 = 0x472a22;
  TObject_Free(piStack_1c);
  uStack_44 = 0x472a2a;
  TObject_Free(piStack_18);
  uStack_44 = 0x472a32;
  TObject_Free(piStack_14);
  uStack_44 = 0x472a3a;
  TObject_Free(piStack_10);
  return;
}


