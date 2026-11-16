
/* ==== FUN_beb09490 @ beb09490 ==== 
 * signature: undefined4 __thiscall FUN_beb09490(void * this, int param_1, undefined4 param_2)
 * body: beb09490-beb094c2
 */

undefined4 __thiscall FUN_beb09490(void *this,int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0xc);
  if ((*(int *)((int)this + uVar1 * 4 + 0xc) == param_1) && (uVar1 < 4)) {
    *(undefined4 *)((int)this + uVar1 * 4 + 0x10) = param_2;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    return 0;
  }
  return 0x80004005;
}


