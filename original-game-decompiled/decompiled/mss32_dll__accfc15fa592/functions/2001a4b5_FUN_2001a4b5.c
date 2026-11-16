
/* ==== FUN_2001a4b5 @ 2001a4b5 ==== 
 * signature: int __stdcall FUN_2001a4b5(int param_1, undefined4 param_2, undefined4 * param_3, int * param_4)
 * body: 2001a4b5-2001a4bf
 */

int FUN_2001a4b5(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iStack_4;
  
  if (DAT_2003e370 != param_1) {
    return 5;
  }
  if ((*param_4 == 0x46464952) && (param_4[2] == 0x20534c44)) {
    iVar1 = FUN_2001ace0(param_4,&iStack_4,s__Memory_file__200370c0);
    if (iVar1 == 0) {
      *param_3 = *(undefined4 *)(iStack_4 + 0x14);
      return 0;
    }
  }
  else {
    iVar1 = 0xb;
  }
  return iVar1;
}


