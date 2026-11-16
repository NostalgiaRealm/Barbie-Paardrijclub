
/* ==== FUN_0044c660 @ 0044c660 ==== 
 * signature: undefined __fastcall FUN_0044c660(void * param_1)
 * body: 0044c660-0044c681
 */

void __fastcall FUN_0044c660(void *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = (int *)FUN_0044c710(param_1,iVar2);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return;
}


