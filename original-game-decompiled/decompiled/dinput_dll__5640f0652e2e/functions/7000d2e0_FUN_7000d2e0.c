
/* ==== FUN_7000d2e0 @ 7000d2e0 ==== 
 * signature: int __stdcall FUN_7000d2e0(undefined4 * param_1, char * param_2, int * param_3)
 * body: 7000d2e0-7000d327
 */

int FUN_7000d2e0(undefined4 *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_700078d0(0x34,0x7000c5cc,param_1,param_2,param_3);
  if (-1 < iVar2) {
    piVar1 = (int *)*param_3;
    iVar2 = *(int *)(*piVar1 + -4);
    *(uint *)((int)piVar1 + (4 - iVar2)) = *(uint *)((int)piVar1 + (4 - iVar2)) | 2;
    InitializeCriticalSection((LPCRITICAL_SECTION)((int)piVar1 + (0x1c - iVar2)));
    iVar2 = 0;
  }
  return iVar2;
}


