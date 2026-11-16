
/* ==== FUN_2bfd5620 @ 2bfd5620 ==== 
 * signature: bool __cdecl FUN_2bfd5620(int * param_1)
 * body: 2bfd5620-2bfd5675
 */

bool __cdecl FUN_2bfd5620(int *param_1)

{
  HRESULT HVar1;
  int iVar2;
  undefined4 *local_4;
  
  HVar1 = CoCreateInstance((IID *)&DAT_2bfe2650,(LPUNKNOWN)0x0,1,(IID *)&DAT_2bfe2a28,&local_4);
  if (-1 < HVar1) {
    iVar2 = (**(code **)*local_4)(local_4,&DAT_2bfe2670);
    (**(code **)(*param_1 + 8))(param_1);
    return -1 < iVar2;
  }
  return false;
}


