
/* ==== FUN_7000ca80 @ 7000ca80 ==== 
 * signature: undefined __stdcall FUN_7000ca80(int * param_1, LPCWSTR param_2, uint * param_3, uint param_4)
 * body: 7000ca80-7000caea
 */

void FUN_7000ca80(int *param_1,LPCWSTR param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    uVar2 = FUN_70008530(param_2,0x100);
    if (-1 < (int)uVar2) {
      iVar1 = FUN_70008410(param_3,0x424);
      if (-1 < iVar1) {
        uVar2 = FUN_70008450(param_4,0xf);
        if (-1 < (int)uVar2) {
          if (*param_2 == L'#') {
            FUN_7000c9f0((int)param_2,(int)param_3);
            return;
          }
          FUN_7000da30(param_2,(int)param_3,param_4);
        }
      }
    }
  }
  return;
}


