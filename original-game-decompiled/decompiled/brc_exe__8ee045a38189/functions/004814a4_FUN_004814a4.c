
/* ==== FUN_004814a4 @ 004814a4 ==== 
 * signature: undefined __thiscall FUN_004814a4(void * this, void * param_1)
 * body: 004814a4-0048153c
 */

void __thiscall FUN_004814a4(void *this,void *param_1)

{
  int iVar1;
  void *this_00;
  undefined4 local_8;
  uint local_4;
  
  this_00 = param_1;
  if ((*(int *)((int)this + 8) == 0) || (*(int *)((int)this + 4) == 0)) {
    local_8 = 0;
  }
  else {
    local_8 = 1;
  }
  if (((short)local_8 != 0) && (*(int *)(*(int *)((int)this + 8) + 0x1c) != *(int *)((int)this + 4))
     ) {
    local_8 = 0;
  }
  FUN_004601c0(param_1,(undefined2 *)&local_8);
  if ((short)local_8 != 0) {
    param_1 = *(void **)(*(int *)((int)this + 8) + 0x10);
    iVar1 = *(int *)(*(int *)((int)this + 8) + 0xc);
    if (iVar1 == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(uint *)(iVar1 + 8);
    }
    FUN_004602a0(this_00,(uint *)&param_1);
    FUN_00460250(this_00,&local_4);
  }
  return;
}


