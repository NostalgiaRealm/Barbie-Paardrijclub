
/* ==== FUN_beb00d00 @ beb00d00 ==== 
 * signature: undefined __thiscall FUN_beb00d00(void * this, int param_1)
 * body: beb00d00-beb00d3d
 */

void __thiscall FUN_beb00d00(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)this + 4);
  uVar2 = *(uint *)(iVar1 + 0x10) & 0x1f;
  if (1 < *(int *)((int)this + 0x1c)) {
    uVar2 = uVar2 | 0x20;
  }
  (*(code *)(&PTR_FUN_beb0d448)[uVar2])
            (*(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x18),
             param_1 + *(int *)(iVar1 + 0xc),*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0xc),
             *(int *)(iVar1 + 8));
  return;
}


