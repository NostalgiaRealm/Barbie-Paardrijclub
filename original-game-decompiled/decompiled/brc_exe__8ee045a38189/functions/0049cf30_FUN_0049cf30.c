
/* ==== FUN_0049cf30 @ 0049cf30 ==== 
 * signature: undefined __thiscall FUN_0049cf30(void * this, int * param_1)
 * body: 0049cf30-0049d053
 */

void __thiscall FUN_0049cf30(void *this,int *param_1)

{
  code *pcVar1;
  short sVar2;
  int *this_00;
  void *this_01;
  undefined2 *puVar3;
  LPVOID unaff_EBX;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uStack_18;
  undefined2 *puStack_14;
  uint local_10;
  void *local_c;
  undefined1 auStack_8 [8];
  
  local_c = this;
  FUN_00481320((int)this + -0x9440);
  local_10 = 0x4f506132;
  sVar2 = (**(code **)(*(int *)((int)this + -0x9468) + 0x24))();
  uStack_18 = (uint)sVar2;
  puVar6 = &uStack_18;
  puVar5 = (undefined4 *)((int)this + -0x30);
  this_00 = FUN_004602a0(param_1,&local_10);
  this_01 = (void *)FUN_004600f0(this_00,puVar5);
  FUN_004602a0(this_01,puVar6);
  puVar3 = operator_new(uStack_18 * 6);
  uVar4 = 0;
  puStack_14 = puVar3;
  if (uStack_18 != 0) {
    pcVar1 = *(code **)(*(int *)((int)this + -0x9468) + 0x1c);
    do {
      (*pcVar1)(auStack_8,uVar4);
      *puVar3 = CONCAT11((char)auStack_8._0_2_,SUB21(auStack_8._0_2_,1));
      puVar3[1] = CONCAT11((char)auStack_8._2_2_,SUB21(auStack_8._2_2_,1));
      puVar3[2] = CONCAT11((char)auStack_8._4_2_,SUB21(auStack_8._4_2_,1));
      puVar3 = puVar3 + 3;
      uVar4 = uVar4 + 1;
      this = local_c;
    } while (uVar4 < uStack_18);
  }
  pcVar1 = *(code **)(*param_1 + 8);
  (*pcVar1)(puStack_14,uStack_18 * 6);
  FUN_007dd9e0(unaff_EBX);
  if (*(short *)((int)this + -0x32) != 0) {
    (**(code **)(*(int *)((int)this + -0x9438) + 8))();
  }
  (*pcVar1)((int)this + -0x9434,0x1000);
  return;
}


