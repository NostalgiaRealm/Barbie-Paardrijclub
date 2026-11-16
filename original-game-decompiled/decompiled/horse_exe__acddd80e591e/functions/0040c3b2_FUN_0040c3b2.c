
/* ==== FUN_0040c3b2 @ 0040c3b2 ==== 
 * signature: int * __cdecl FUN_0040c3b2(int * param_1, uint * param_2)
 * body: 0040c3b2-0040c4d1
 */

int * __cdecl FUN_0040c3b2(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_004062df(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_0040839d((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_004102bc,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_0040f934) {
              iVar3 = FUN_00408ba8(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_004086f3(param_2);
                if (piVar1 == (int *)0x0) goto LAB_0040c44b;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_00409050(piVar1,param_1,(uint)puVar4);
                FUN_004083c8(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_0040c44b:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_004102bc,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_0040c4ae;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_00409050(piVar1,param_1,(uint)puVar4);
            FUN_004083c8(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_0040c4ae:
        if (DAT_0040fd60 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_00408308(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


