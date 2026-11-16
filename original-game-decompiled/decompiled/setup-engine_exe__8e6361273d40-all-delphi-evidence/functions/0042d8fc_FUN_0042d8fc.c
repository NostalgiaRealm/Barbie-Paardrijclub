
/* ==== FUN_0042d8fc @ 0042d8fc ==== 
 * signature: int __register FUN_0042d8fc(byte param_1, int param_2)
 * body: 0042d8fc-0042d95c
 */

int FUN_0042d8fc(byte param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  iVar2 = FUN_004035f8(param_2);
  if (0 < iVar2) {
    do {
      bVar1 = *(byte *)(param_2 + -1 + iVar3);
      if (param_1 == bVar1) {
        return iVar3;
      }
      if (bVar1 == 0x7b) {
        iVar3 = FUN_0042d780(param_2,iVar3);
        if (iVar3 == 0) {
          return 0;
        }
      }
      else {
        if (((byte)PTR_DAT_0047b788[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) != 0) {
          iVar3 = iVar3 + 1;
        }
        iVar3 = iVar3 + 1;
      }
    } while (iVar3 <= iVar2);
  }
  return 0;
}


