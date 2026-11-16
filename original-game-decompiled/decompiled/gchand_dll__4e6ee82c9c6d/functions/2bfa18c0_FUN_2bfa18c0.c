
/* ==== FUN_2bfa18c0 @ 2bfa18c0 ==== 
 * signature: undefined4 __thiscall FUN_2bfa18c0(void * this, int * param_1, undefined4 * param_2)
 * body: 2bfa18c0-2bfa192b
 */

undefined4 __thiscall FUN_2bfa18c0(void *this,int *param_1,undefined4 *param_2)

{
  HRESULT HVar1;
  int iVar2;
  int *local_4;
  
  HVar1 = CoGetClassObject((IID *)((int)this + 0xc),1,(LPVOID)0x0,(IID *)&DAT_2bfad484,&local_4);
  if (-1 < HVar1) {
    iVar2 = (**(code **)(*local_4 + 0xc))(local_4,0,param_1,param_2);
    if (-1 < iVar2) {
      (**(code **)(*param_1 + 8))(param_1);
      return 1;
    }
    *param_2 = 0;
    (**(code **)(*param_1 + 8))(param_1);
  }
  return 0;
}


