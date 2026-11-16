
/* ==== FUN_5002e450 @ 5002e450 ==== 
 * signature: undefined4 __cdecl FUN_5002e450(FILE * param_1, int param_2, int * param_3, int * param_4, int * param_5)
 * body: 5002e450-5002e54c
 */

undefined4 __cdecl FUN_5002e450(FILE *param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  size_t sVar1;
  int iVar2;
  char local_3;
  undefined1 local_2 [2];
  
  if (param_1 == (FILE *)0x0) {
    *(undefined4 *)(param_2 + 8) = 2;
  }
  else {
    sVar1 = _fread(local_2,2,1,param_1);
    if (sVar1 != 1) {
      return 0x88760314;
    }
  }
  iVar2 = FUN_5002e330(param_1,param_2,param_3);
  if (iVar2 != 0) {
    return 0x88760314;
  }
  iVar2 = FUN_5002e330(param_1,param_2,param_4);
  if (iVar2 != 0) {
    return 0x88760314;
  }
  iVar2 = FUN_5002e330(param_1,param_2,param_5);
  if (iVar2 == 0) {
    do {
      iVar2 = FUN_5002e2b0(param_1,param_2,&local_3);
      if (iVar2 != 0) {
        return 0x88760314;
      }
    } while ((((local_3 == ' ') || (local_3 == '\t')) || (local_3 == '\n')) || (local_3 == '\r'));
    if (param_1 == (FILE *)0x0) {
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
      return 0;
    }
    _fseek(param_1,-1,1);
    return 0;
  }
  return 0x88760314;
}


