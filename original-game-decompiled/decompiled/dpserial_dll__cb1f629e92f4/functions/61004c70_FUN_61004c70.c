
/* ==== FUN_61004c70 @ 61004c70 ==== 
 * signature: SIZE_T * __cdecl FUN_61004c70(SIZE_T * param_1, SIZE_T param_2)
 * body: 61004c70-61004cdd
 */

SIZE_T * __cdecl FUN_61004c70(SIZE_T *param_1,SIZE_T param_2)

{
  SIZE_T SVar1;
  uint uVar2;
  SIZE_T *pSVar3;
  
  do {
    if (param_1 == (SIZE_T *)0x0) {
      param_1 = LocalAlloc(0x40,param_2);
      if (param_1 == (SIZE_T *)0x0) {
        FUN_61005180();
        return (SIZE_T *)0x0;
      }
LAB_61004cd4:
      *param_1 = param_2;
      return param_1;
    }
    SVar1 = LocalSize(param_1);
    if (SVar1 == 0) {
      return (SIZE_T *)0x0;
    }
    if (param_2 <= SVar1) {
      pSVar3 = param_1;
      for (uVar2 = SVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pSVar3 = 0;
        pSVar3 = pSVar3 + 1;
      }
      for (uVar2 = SVar1 & 3; param_2 = SVar1, uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)pSVar3 = 0;
        pSVar3 = (SIZE_T *)((int)pSVar3 + 1);
      }
      goto LAB_61004cd4;
    }
    LocalFree(param_1);
    param_1 = (SIZE_T *)0x0;
  } while( true );
}


