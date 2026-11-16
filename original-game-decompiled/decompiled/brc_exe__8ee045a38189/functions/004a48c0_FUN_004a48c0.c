
/* ==== FUN_004a48c0 @ 004a48c0 ==== 
 * signature: undefined __thiscall FUN_004a48c0(void * this, int param_1)
 * body: 004a48c0-004a48ea
 */

void __thiscall FUN_004a48c0(void *this,int param_1)

{
  void *this_00;
  
  this_00 = *(void **)((int)this + 0x3c);
  if (this_00 != *(void **)((int)this + 0x40)) {
    do {
      FUN_00469370(this_00,param_1);
      this_00 = (void *)((int)this_00 + 0x60);
    } while (this_00 != *(void **)((int)this + 0x40));
  }
  return;
}


