
/* ==== FUN_004ace50 @ 004ace50 ==== 
 * signature: undefined __thiscall FUN_004ace50(void * this, void * param_1)
 * body: 004ace50-004acef7
 */

void __thiscall FUN_004ace50(void *this,void *param_1)

{
  void *this_00;
  short sVar1;
  int *piVar2;
  undefined4 local_8;
  int local_4;
  
  this_00 = param_1;
  FUN_00481320((int)this + -8);
  local_8 = 1;
  FUN_004601c0(this_00,(undefined2 *)&local_8);
  DAT_008294b8 = *(undefined4 *)((int)this + -0x14);
  DAT_008294b0 = (int)this + -0x30;
  sVar1 = 0;
  local_4 = DAT_008294b0;
  do {
    if (sVar1 == 0) {
      piVar2 = *(int **)((int)this + -0xc);
    }
    else {
      piVar2 = *(int **)((int)this + -8);
    }
    if (piVar2 == (int *)0x0) {
      param_1 = (void *)0x3;
      FUN_004601c0(this_00,(undefined2 *)&param_1);
    }
    else {
      param_1 = (void *)piVar2[3];
      FUN_004601c0(this_00,(undefined2 *)&param_1);
      FUN_00460340(this_00,piVar2);
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 2);
  DAT_008294b8 = 0;
  DAT_008294b0 = local_4;
  return;
}


