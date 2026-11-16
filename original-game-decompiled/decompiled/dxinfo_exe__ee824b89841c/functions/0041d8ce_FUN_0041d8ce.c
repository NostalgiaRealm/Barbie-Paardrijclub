
/* ==== FUN_0041d8ce @ 0041d8ce ==== 
 * signature: undefined4 __thiscall FUN_0041d8ce(void * this, int param_1)
 * body: 0041d8ce-0041d8ea
 */

undefined4 __thiscall FUN_0041d8ce(void *this,int param_1)

{
  while( true ) {
    if (this == (void *)0x0) {
      return 0;
    }
    if (this == (void *)param_1) break;
    this = *(void **)((int)this + 0x10);
  }
  return 1;
}


