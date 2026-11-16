
/* ==== FUN_70008bd0 @ 70008bd0 ==== 
 * signature: undefined __stdcall FUN_70008bd0(HLOCAL param_1)
 * body: 70008bd0-70008c26
 */

void FUN_70008bd0(HLOCAL param_1)

{
  HLOCAL pvVar1;
  int iVar2;
  int *piVar3;
  
  FUN_70001050();
  piVar3 = &DAT_700103dc;
  iVar2 = DAT_700103dc;
  do {
    if (iVar2 == 0) {
LAB_70008c01:
      FUN_70001060();
      FUN_70007a40(0,(undefined4 *)((int)param_1 + 0x28));
      FUN_70007a40(0,(undefined4 *)((int)param_1 + 8));
      LocalFree(param_1);
      return;
    }
    pvVar1 = (HLOCAL)*piVar3;
    if (param_1 == pvVar1) {
      *piVar3 = *(int *)(*piVar3 + 0x24);
      goto LAB_70008c01;
    }
    piVar3 = (int *)((int)pvVar1 + 0x24);
    iVar2 = *(int *)((int)pvVar1 + 0x24);
  } while( true );
}


