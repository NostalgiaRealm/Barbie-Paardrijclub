
/* ==== FUN_70003920 @ 70003920 ==== 
 * signature: int __stdcall FUN_70003920(undefined4 * param_1, char * param_2, int * param_3)
 * body: 70003920-70003982
 */

int FUN_70003920(undefined4 *param_1,char *param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = FUN_7000a430();
  if (-1 < iVar4) {
    iVar4 = FUN_700078d0(0xec,0x70001f24,param_1,param_2,param_3);
    if (-1 < iVar4) {
      piVar2 = (int *)*param_3;
      iVar3 = *(int *)(*piVar2 + -4);
      InitializeCriticalSection((LPCRITICAL_SECTION)((int)piVar2 + (0xc4 - iVar3)));
      *(undefined4 *)((int)piVar2 + (0xa0 - iVar3)) = 0x3ff;
      *(code **)((int)piVar2 + (0x10 - iVar3)) = FUN_70006ff4;
      puVar1 = (uint *)((int)piVar2 + (0x14 - iVar3));
      *puVar1 = *puVar1 | 4;
    }
  }
  return iVar4;
}


