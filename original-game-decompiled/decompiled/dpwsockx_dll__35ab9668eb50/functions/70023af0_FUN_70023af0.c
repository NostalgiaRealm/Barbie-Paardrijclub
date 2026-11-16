
/* ==== FUN_70023af0 @ 70023af0 ==== 
 * signature: undefined4 __cdecl FUN_70023af0(int param_1, int param_2, int param_3)
 * body: 70023af0-70023b92
 */

undefined4 __cdecl FUN_70023af0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 local_4;
  undefined2 local_2;
  
  if (param_1 == -1) {
    return 0x80004005;
  }
  if (param_2 == 0) {
    iVar1 = Ordinal_3(param_1);
    if (iVar1 == -1) {
      Ordinal_111();
      return 0x80004005;
    }
  }
  else {
    if (param_3 != 0) {
      local_4 = 1;
      local_2 = 0;
      iVar1 = Ordinal_21(param_1,0xffff,0x80,&local_4,4);
      if (iVar1 == -1) {
        Ordinal_111();
      }
    }
    iVar1 = Ordinal_22(param_1,2);
    if (iVar1 == -1) {
      Ordinal_111();
    }
    iVar1 = Ordinal_3(param_1);
    if (iVar1 == -1) {
      Ordinal_111();
      return 0x80004005;
    }
  }
  return 0;
}


