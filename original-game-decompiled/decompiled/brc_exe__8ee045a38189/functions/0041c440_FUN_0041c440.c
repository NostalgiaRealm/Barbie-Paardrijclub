
/* ==== FUN_0041c440 @ 0041c440 ==== 
 * signature: undefined4 __thiscall FUN_0041c440(void * this, int param_1)
 * body: 0041c440-0041c471
 */

undefined4 __thiscall FUN_0041c440(void *this,int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)**(undefined4 **)((int)this + 0xdc);
  while( true ) {
    if (puVar1 == *(undefined4 **)((int)this + 0xdc)) {
      return 0;
    }
    if (*(int *)(*(int *)(puVar1[2] + 0xac) + 0x68) == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[2];
}


