
/* ==== FUN_beb09370 @ beb09370 ==== 
 * signature: undefined __thiscall FUN_beb09370(void * this, DWORD_PTR param_1, undefined4 param_2)
 * body: beb09370-beb093b6
 */

void __thiscall FUN_beb09370(void *this,DWORD_PTR param_1,undefined4 param_2)

{
  int iVar1;
  WAVEFORMATEX local_14;
  
  iVar1 = FUN_beb09230(this,&local_14);
  if (-1 < iVar1) {
    *(DWORD_PTR *)((int)this + *(int *)((int)this + 0xc) * 4 + 0x10) = param_1;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    *(undefined4 *)((int)this + 8) = param_2;
    FUN_beb093c0(this,param_1,&local_14,0,0);
  }
  return;
}


