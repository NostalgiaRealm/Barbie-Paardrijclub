
/* ==== FUN_0042d77e @ 0042d77e ==== 
 * signature: int __register FUN_0042d77e(int param_1, int param_2)
 * body: 0042d77e-0042d77f
 */

int FUN_0042d77e(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_004035f8(param_1);
  if (param_2 < iVar2) {
    iVar4 = param_2 + 1;
    if (*(char *)(param_1 + -1 + iVar4) == '{') {
      return param_2 + 2;
    }
    iVar6 = 1;
    iVar5 = -1;
    for (; iVar4 <= iVar2; iVar4 = iVar4 + 1) {
      cVar1 = *(char *)(param_1 + -1 + iVar4);
      if (cVar1 == '{') {
        if (iVar5 == iVar4 + -1) {
          iVar6 = iVar6 + -1;
        }
        else {
          iVar6 = iVar6 + 1;
          iVar5 = iVar4;
        }
      }
      else if (cVar1 == '}') {
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          return iVar4 + 1;
        }
      }
      else {
        uVar3 = (uint)*(byte *)(param_1 + -1 + iVar4);
        if (((byte)PTR_DAT_0047b788[(int)uVar3 >> 3] >> (uVar3 & 7) & 1) != 0) {
          iVar4 = iVar4 + 1;
        }
      }
    }
  }
  return 0;
}


