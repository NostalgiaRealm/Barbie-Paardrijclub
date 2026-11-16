
/* ==== FUN_00456620 @ 00456620 ==== 
 * signature: undefined __thiscall FUN_00456620(void * this, int param_1)
 * body: 00456620-00456647
 */

void __thiscall FUN_00456620(void *this,int param_1)

{
  if (*(int *)(param_1 + 0x4c) == 1) {
    FUN_0044c510(*(void **)((int)this + 0x24),(char *)(param_1 + 0xc));
    return;
  }
  FUN_0044c510(*(void **)((int)this + 0x24),(char *)(param_1 + 0x2c));
  return;
}


