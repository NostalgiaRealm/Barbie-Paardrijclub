
/* ==== FUN_0040687c @ 0040687c ==== 
 * signature: undefined __register FUN_0040687c(void)
 * body: 0040687c-004068ea
 */

void FUN_0040687c(void)

{
  int iVar1;
  char cVar2;
  byte local_24;
  _cpinfo local_20;
  
  iVar1 = ImportThunk_0040479c(0x2a);
  DAT_0040f578 = iVar1 != 0;
  if ((bool)DAT_0040f578) {
    ImportThunk_004046ac(0,&local_20);
    for (iVar1 = 0;
        (iVar1 < 0xc && (local_20.LeadByte[iVar1] != '\0' || local_20.LeadByte[iVar1 + 1] != '\0'));
        iVar1 = iVar1 + 2) {
      local_24 = local_20.LeadByte[iVar1];
      if (local_24 <= local_20.LeadByte[iVar1 + 1]) {
        cVar2 = (local_20.LeadByte[iVar1 + 1] - local_24) + '\x01';
        do {
          (&DAT_0040f558)[(int)(uint)local_24 >> 3] =
               (&DAT_0040f558)[(int)(uint)local_24 >> 3] | '\x01' << (local_24 & 7);
          local_24 = local_24 + 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
      }
    }
  }
  return;
}


