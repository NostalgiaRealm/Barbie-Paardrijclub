
/* ==== FUN_00481420 @ 00481420 ==== 
 * signature: undefined __thiscall FUN_00481420(void * this, void * param_1)
 * body: 00481420-004814a3
 */

void __thiscall FUN_00481420(void *this,void *param_1)

{
  void *this_00;
  short sVar1;
  undefined4 uVar2;
  uint local_8;
  uint local_4;
  
  this_00 = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_0045ffb0(param_1,(undefined2 *)&param_1);
  if ((short)param_1 != 0) {
    FUN_00460060(this_00,&local_8);
    FUN_00460010(this_00,&local_4);
    if (*(int **)((int)this + 4) != (int *)0x0) {
      sVar1 = (**(code **)(**(int **)((int)this + 4) + 0x14))(local_8,local_4);
      if (sVar1 != 0) {
        (**(code **)(**(int **)((int)this + 4) + 0x40))(*(undefined4 *)((int)this + 0xc));
        uVar2 = (**(code **)(**(int **)((int)this + 4) + 0xc))(local_8,local_4);
        *(undefined4 *)((int)this + 8) = uVar2;
        (**(code **)(**(int **)((int)this + 4) + 0x44))();
      }
    }
  }
  return;
}


