
/* ==== FUN_beb096f0 @ beb096f0 ==== 
 * signature: int __thiscall FUN_beb096f0(void * this, undefined4 param_1, undefined4 * param_2, int param_3)
 * body: beb096f0-beb097a8
 */

int __thiscall FUN_beb096f0(void *this,undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *this_00;
  undefined4 local_c;
  void *local_8;
  undefined4 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
  if (*(int *)((int)this + 0x10) == 0) {
    this_00 = (int *)0x0;
    puVar1 = (undefined4 *)FUN_beaf1000(0x28);
    if (puVar1 != (undefined4 *)0x0) {
      this_00 = FUN_beb0a8f0(puVar1);
    }
    if (this_00 == (int *)0x0) {
      iVar2 = -0x7ff8fff2;
      *param_2 = 0;
    }
    else {
      local_c = *(undefined4 *)((int)this + 0xc);
      local_4 = param_1;
      local_8 = this;
      iVar2 = FUN_beb0a940(this_00,param_3,(int)&local_c);
      if (iVar2 < 0) {
        *param_2 = 0;
      }
      else {
        iVar2 = (**(code **)*this_00)(this_00,&DAT_beb0c2b0,param_2);
        if (-1 < iVar2) {
          *(int **)((int)this + 0x10) = this_00;
        }
      }
      (**(code **)(*this_00 + 8))(this_00);
    }
  }
  else {
    iVar2 = -0x7787fff6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
  return iVar2;
}


