
/* ==== FUN_004810f0 @ 004810f0 ==== 
 * signature: undefined4 * __thiscall FUN_004810f0(void * this, int param_1)
 * body: 004810f0-00481165
 */

undefined4 * __thiscall FUN_004810f0(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined **)((int)this + 4) = &DAT_007f5dd0;
    FUN_00477c80((undefined4 *)((int)this + 0x28));
  }
  *(undefined ***)this = &PTR_FUN_007f5dc0;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = &PTR_FUN_007f5db0;
  iVar1 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)((int)this + iVar1) = iVar1 + -0x24;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x6e756c6c;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(int *)((int)this + 0x18) = DAT_008253e0;
  DAT_008253e0 = DAT_008253e0 + 1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined2 *)((int)this + 0x20) = 0;
  return this;
}


