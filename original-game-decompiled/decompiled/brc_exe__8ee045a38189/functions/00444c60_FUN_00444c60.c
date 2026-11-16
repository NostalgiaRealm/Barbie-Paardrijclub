
/* ==== FUN_00444c60 @ 00444c60 ==== 
 * signature: undefined __thiscall FUN_00444c60(void * this, int param_1)
 * body: 00444c60-00444d2e
 */

void __thiscall FUN_00444c60(void *this,int param_1)

{
  int *piVar1;
  
  if (*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0x2726) {
    FUN_0041d250(this,s_DB0255_00806a20);
    (**(code **)(**(int **)((int)this + 0x7c0) + 0x30))(1);
    if (*(undefined4 **)((int)this + 0x7c4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)this + 0x7c4))(1);
    }
    *(undefined4 *)((int)this + 0x7c4) = 0;
    *(int *)(*(int *)((int)this + 0x1b8) + 0x348) =
         *(int *)(*(int *)((int)this + 0x1b8) + 0x348) + 1;
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d0) = 0x11;
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
    *(undefined2 *)((int)this + 0x7be) = 1;
    *(undefined2 *)((int)this + 0x3ec) = 1;
    piVar1 = FUN_0041d020(this,s_badgeswon_horseshoe_00806a0c,(char *)0x0);
    *(int **)((int)this + 0x6d8) = piVar1;
    piVar1[0x47] = 0x2715;
    FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
  }
  return;
}


