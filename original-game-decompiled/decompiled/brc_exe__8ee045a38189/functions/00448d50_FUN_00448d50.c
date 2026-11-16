
/* ==== FUN_00448d50 @ 00448d50 ==== 
 * signature: undefined __thiscall FUN_00448d50(void * this, int * param_1, undefined4 * param_2)
 * body: 00448d50-00448ddb
 */

void __thiscall FUN_00448d50(void *this,int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)this;
  iVar2 = *(int *)(iVar3 + 4);
  if (*(int *)(iVar3 + 4) != DAT_0080a348) {
    do {
      iVar1 = __strcmpi(*(char **)(iVar2 + 0x10),(char *)*param_2);
      if (iVar1 < 0) {
        iVar1 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
        iVar3 = iVar2;
      }
      iVar2 = iVar1;
    } while (iVar1 != DAT_0080a348);
  }
  if (iVar3 != *(int *)this) {
    iVar2 = __strcmpi((char *)*param_2,*(char **)(iVar3 + 0x10));
    if (-1 < iVar2) {
      *param_1 = iVar3;
      return;
    }
  }
  *param_1 = *(int *)this;
  return;
}


