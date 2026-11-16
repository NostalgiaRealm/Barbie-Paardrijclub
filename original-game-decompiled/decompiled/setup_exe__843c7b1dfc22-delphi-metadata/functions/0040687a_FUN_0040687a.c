
/* ==== FUN_0040687a @ 0040687a ==== 
 * signature: undefined __register FUN_0040687a(void)
 * body: 0040687a-0040687b
 */

void FUN_0040687a(void)

{
  int iVar1;
  char cVar2;
  byte bStack_24;
  _cpinfo _Stack_20;
  
  iVar1 = GetSystemMetrics(0x2a);
  DAT_0040f578 = iVar1 != 0;
  if ((bool)DAT_0040f578) {
    GetCPInfo(0,&_Stack_20);
    for (iVar1 = 0;
        (iVar1 < 0xc && (_Stack_20.LeadByte[iVar1] != '\0' || _Stack_20.LeadByte[iVar1 + 1] != '\0')
        ); iVar1 = iVar1 + 2) {
      bStack_24 = _Stack_20.LeadByte[iVar1];
      if (bStack_24 <= _Stack_20.LeadByte[iVar1 + 1]) {
        cVar2 = (_Stack_20.LeadByte[iVar1 + 1] - bStack_24) + '\x01';
        do {
          (&DAT_0040f558)[(int)(uint)bStack_24 >> 3] =
               (&DAT_0040f558)[(int)(uint)bStack_24 >> 3] | '\x01' << (bStack_24 & 7);
          bStack_24 = bStack_24 + 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
      }
    }
  }
  return;
}


