
/* ==== FUN_00413300 @ 00413300 ==== 
 * signature: undefined __thiscall FUN_00413300(void * this, int param_1)
 * body: 00413300-0041333f
 */

void __thiscall FUN_00413300(void *this,int param_1)

{
  if (param_1 == 0x3415) {
    *(undefined4 *)((int)this + 0x3c8) = 1;
    (**(code **)(*(int *)this + 0x44))(&DAT_007f2650,1);
  }
  else if (param_1 == 0x3416) {
    *(undefined4 *)((int)this + 0x3c8) = 2;
    (**(code **)(*(int *)this + 0x44))(&DAT_007f2650,1);
    return;
  }
  return;
}


