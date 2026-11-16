
/* ==== TGraphic.virtual_5 @ 0041ca60 ==== 
 * signature: undefined1 __register TGraphic.virtual_5(int * param_1, int * param_2)
 * body: 0041ca60-0041cb43
 * note: Independently verified entry; input bytes unchanged. Evidence: TGraphic.virtual_5,TBitmap.virtual_5,TIcon.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TGraphic.virtual_5,TBitmap.virtual_5,TIcon.virtual_5 */

undefined1 TGraphic_virtual_5(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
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
  
  if (param_2 != (int *)0x0) {
    puStack_20 = (undefined1 *)0x41ca78;
    iVar4 = TObject_ClassType(param_1);
    puStack_20 = (undefined1 *)0x41ca81;
    iVar5 = TObject_ClassType(param_2);
    if (iVar4 == iVar5) {
      bVar1 = true;
      goto LAB_0041ca8b;
    }
  }
  bVar1 = false;
LAB_0041ca8b:
  puStack_20 = (undefined1 *)0x41ca95;
  cVar2 = (**(code **)(*param_1 + 0x18))();
  if (cVar2 == '\0') {
    puStack_20 = (undefined1 *)0x41caa0;
    cVar2 = (**(code **)(*param_2 + 0x18))();
    if (cVar2 == '\0') {
      if (!bVar1) {
        return 0;
      }
      puStack_20 = (undefined1 *)0x41cade;
      piVar6 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX
                                  );
      pcStack_24 = thunk_FUN_004030e8;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x41caf9;
      puStack_20 = &stack0xfffffffc;
      (**(code **)(*param_1 + 0x30))(param_1,piVar6);
      pcStack_2c = (code *)0x41cb05;
      piVar7 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                   extraout_ECX_00);
      pcStack_30 = thunk_FUN_004030e8;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      (**(code **)(*param_2 + 0x30))(param_2,piVar7);
      FUN_0041ca20(piVar6,piVar7);
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_0041cb4b;
      pcStack_30 = (code *)0x41cb43;
      uVar3 = TObject_Free(piVar7);
      return uVar3;
    }
  }
  puStack_20 = (undefined1 *)0x41caab;
  cVar2 = (**(code **)(*param_1 + 0x18))();
  if (cVar2 != '\0') {
    puStack_20 = (undefined1 *)0x41cab6;
    (**(code **)(*param_2 + 0x18))();
  }
  uVar3 = FUN_0041cb68();
  return uVar3;
}


