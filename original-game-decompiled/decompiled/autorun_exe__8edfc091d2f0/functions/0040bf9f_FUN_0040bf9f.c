
/* ==== FUN_0040bf9f @ 0040bf9f ==== 
 * signature: int * __cdecl FUN_0040bf9f(int * param_1, uint * param_2)
 * body: 0040bf9f-0040c0be
 */

int * __cdecl FUN_0040bf9f(int *param_1,uint *param_2)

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
      FUN_00409448(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_0040b3c3((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0040f63c,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_0040ebd0) {
              iVar3 = FUN_0040bbce(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_0040b719(param_2);
                if (piVar1 == (int *)0x0) goto LAB_0040c038;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_0040b050(piVar1,param_1,(uint)puVar4);
                FUN_0040b3ee(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_0040c038:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0040f63c,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_0040c09b;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_0040b050(piVar1,param_1,(uint)puVar4);
            FUN_0040b3ee(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_0040c09b:
        if (DAT_0040f494 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_0040bf4d(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


