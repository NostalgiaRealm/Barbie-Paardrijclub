
/* ==== FUN_7000cc70 @ 7000cc70 ==== 
 * signature: uint __stdcall FUN_7000cc70(int * param_1, uint param_2, uint * param_3, uint param_4)
 * body: 7000cc70-7000cd16
 */

uint FUN_7000cc70(int *param_1,uint param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008410(param_3,0x488);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008450(param_4,0xf);
      if (-1 < (int)uVar1) {
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
        uVar1 = FUN_7000e110(param_2,(tagJOYCAPSA *)0x0,(int)param_3,param_4 | 2);
        if (-1 < (int)uVar1) {
          uVar1 = param_3[0x1f];
          if (uVar1 - 2 < 10) {
            *(undefined2 *)(param_3 + 0x22) = 0x23;
            *(undefined2 *)(param_3 + 0x23) = 0;
            *(short *)((int)param_3 + 0x8a) = (short)(char)((char)uVar1 + '0');
          }
          uVar1 = (uint)(uVar1 == 0);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
      }
    }
  }
  return uVar1;
}


