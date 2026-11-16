
/* ==== FUN_0041d0c0 @ 0041d0c0 ==== 
 * signature: undefined __thiscall FUN_0041d0c0(void * this, int param_1, short param_2)
 * body: 0041d0c0-0041d11b
 */

void __thiscall FUN_0041d0c0(void *this,int param_1,short param_2)

{
  if (param_1 == 0x18) {
    *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x36c) = 1;
  }
  FUN_00407a50(*(void **)((int)this + 0xd4),param_1,param_2);
  FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_bagclose_00802c1c,-1,0,0,1,0,0x70,0xffff,0,0);
  return;
}


