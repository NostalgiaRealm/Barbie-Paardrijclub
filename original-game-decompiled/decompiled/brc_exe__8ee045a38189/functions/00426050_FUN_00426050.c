
/* ==== FUN_00426050 @ 00426050 ==== 
 * signature: uint __thiscall FUN_00426050(void * this, int param_1)
 * body: 00426050-004260dd
 */

uint __thiscall FUN_00426050(void *this,int param_1)

{
  uint in_EAX;
  undefined2 uVar1;
  undefined2 extraout_var;
  
  if (param_1 == *(int *)((int)this + 0x1cc)) {
    in_EAX = FUN_00447220(s_raceJump_00803ad4);
    if (in_EAX == 0) {
      FUN_00447270(this,s_raceJump_00803ad4);
      uVar1 = 0;
      if (*(int *)((int)this + 0x254) != 10) {
        *(undefined4 *)((int)this + 0x254) = 10;
        (**(code **)(*(int *)this + 0x18))(100);
        uVar1 = extraout_var;
      }
      return CONCAT22(uVar1,1);
    }
  }
  if (param_1 == *(int *)((int)this + 0x1e0)) {
    in_EAX = FUN_00447220(s_raceCJump_00803ac8);
    if (in_EAX == 0) {
      FUN_00447270(this,s_raceCJump_00803ac8);
      *(undefined2 *)((int)this + 600) = 1;
      return 1;
    }
  }
  return in_EAX & 0xffff0000;
}


