
/* ==== FUN_004068c0 @ 004068c0 ==== 
 * signature: undefined __thiscall FUN_004068c0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004068c0-004068f6
 */

void __thiscall FUN_004068c0(void *this,undefined4 param_1,undefined4 param_2)

{
  if (*(int *)((int)this + 0x24) != 0) {
    *(undefined4 *)((int)this + 0x44) = param_1;
    *(undefined4 *)((int)this + 100) = param_2;
    (**(code **)(*(int *)(*(int *)((int)this + 0x24) + 0xc4) + 4))(3,1);
    *(undefined2 *)((int)this + 8) = 0;
    *(undefined2 *)((int)this + 0x56) = 0;
  }
  return;
}


