
/* ==== FUN_20020870 @ 20020870 ==== 
 * signature: undefined4 __stdcall FUN_20020870(char * param_1, int param_2, undefined4 * param_3, int * param_4, int * param_5, undefined4 * param_6)
 * body: 20020870-20020949
 */

undefined4
FUN_20020870(char *param_1,int param_2,undefined4 *param_3,int *param_4,int *param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_2000b3f0(param_1,&DAT_20037974,4);
  if (iVar1 == 0) {
    iVar1 = FUN_2000b3f0(param_1 + 8,&DAT_2003797c,4);
    if (iVar1 == 0) {
      iVar1 = FUN_2001ec50(param_1,param_2,&DAT_20037984);
      if (iVar1 == 0) {
        if (param_5 != (int *)0x0) {
          *param_5 = 0;
        }
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = 0;
        }
      }
      else {
        if (param_5 != (int *)0x0) {
          *param_5 = iVar1 + 0xc;
        }
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = *(undefined4 *)(iVar1 + 0x10);
        }
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = param_1;
      }
      iVar1 = 0;
      if (param_4 != (int *)0x0) {
        iVar3 = 0;
        do {
          param_1 = param_1 + iVar1;
          iVar1 = FUN_200107f0(*(uint *)(param_1 + 4));
          iVar1 = iVar1 + 8;
          iVar3 = iVar3 + iVar1;
          iVar2 = FUN_2000b3f0(param_1,&DAT_2003798c,4);
        } while (iVar2 != 0);
        *param_4 = iVar3;
      }
      return 1;
    }
  }
  _AIL_set_error_4(s_Not_an_XMI_file__20037994);
  return 0;
}


