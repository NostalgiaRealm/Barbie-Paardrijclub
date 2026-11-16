
/* ==== FUN_00426f20 @ 00426f20 ==== 
 * signature: HRESULT __cdecl FUN_00426f20(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00426f20-00426ff1
 */

HRESULT __cdecl FUN_00426f20(int param_1,undefined4 param_2,int param_3,int param_4)

{
  HRESULT HVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *local_210;
  int aiStack_20c [130];
  LPCSTR pCStack_4;
  
  HVar1 = CoCreateInstance((IID *)&DAT_007f43a0,(LPUNKNOWN)0x0,1,(IID *)&DAT_007f43b0,&local_210);
  if (-1 < HVar1) {
    if (param_1 != 0) {
      (**(code **)(*local_210 + 0x50))(local_210);
    }
    if (param_3 != 0) {
      (**(code **)(*local_210 + 0x1c))(local_210);
    }
    if (param_4 != 0) {
      (**(code **)(*local_210 + 0x24))(local_210);
    }
    piVar4 = aiStack_20c;
    piVar3 = (int *)&DAT_007f43c0;
    HVar1 = (**(code **)*local_210)(local_210);
    if (-1 < HVar1) {
      MultiByteToWideChar(0,0,pCStack_4,-1,(LPWSTR)&stack0xfffffdec,0x104);
      piVar2 = (int *)0x1;
      HVar1 = (**(code **)(*piVar4 + 0x18))(piVar4,&stack0xfffffdec);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return HVar1;
}


