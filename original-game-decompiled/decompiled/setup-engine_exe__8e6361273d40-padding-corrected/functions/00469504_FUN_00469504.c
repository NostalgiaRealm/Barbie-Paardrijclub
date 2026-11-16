
/* ==== FUN_00469504 @ 00469504 ==== 
 * signature: undefined __register FUN_00469504(int * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00469504-0046956e
 */

void FUN_00469504(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x46951a;
  piVar1 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00469468(piVar1,param_2);
  (**(code **)(*piVar1 + 8))(piVar1,0,0);
  iVar2 = TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  *param_1 = iVar2;
  (**(code **)(*(int *)*param_1 + 0x3c))((int *)*param_1,piVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00469576;
  pcStack_18 = (code *)0x46956e;
  TObject_Free(piVar1);
  return;
}


