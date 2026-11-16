
/* ==== FUN_beb094d0 @ beb094d0 ==== 
 * signature: undefined4 __thiscall FUN_beb094d0(void * this, int param_1, int param_2)
 * body: beb094d0-beb09503
 */

undefined4 __thiscall FUN_beb094d0(void *this,int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0xc);
  if (((1 < uVar1) && (*(int *)((int)this + uVar1 * 4 + 0xc) == param_2)) &&
     (*(int *)((int)this + uVar1 * 4 + 8) == param_1)) {
    *(uint *)((int)this + 0xc) = uVar1 - 1;
    return 0;
  }
  return 0x80004005;
}


