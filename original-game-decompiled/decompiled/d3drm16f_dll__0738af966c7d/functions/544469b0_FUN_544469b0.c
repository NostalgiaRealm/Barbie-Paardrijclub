
/* ==== FUN_544469b0 @ 544469b0 ==== 
 * signature: int __cdecl FUN_544469b0(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 544469b0-54446a37
 */

int __cdecl FUN_544469b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x20ac) != 0) {
    iVar1 = FUN_54446a40(param_1,param_3,param_4);
    return iVar1;
  }
  if (*(void **)(param_1 + 0x2be8) != (void *)0x0) {
    iVar1 = FUN_54441d70(*(void **)(param_1 + 0x2be8),&local_c,&local_4,&local_8);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_4 + 0x10);
      piVar2 = (int *)(*(int *)(param_4 + 0xc) + 0x10);
      for (; param_3 != 0; param_3 = param_3 + -1) {
        *piVar2 = local_c;
        piVar2[1] = local_8;
        piVar2 = (int *)((int)piVar2 + iVar1);
      }
      iVar1 = 0;
    }
    return iVar1;
  }
  return -0x7ff8ffa9;
}


