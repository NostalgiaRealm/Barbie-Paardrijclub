
/* ==== FUN_00405bdc @ 00405bdc ==== 
 * signature: undefined __register FUN_00405bdc(void)
 * body: 00405bdc-00405d11
 */

void FUN_00405bdc(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar4;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  undefined4 *local_10;
  LCID local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402ddc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = ImportThunk_00404b54();
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040e4bc;
  piVar3 = (int *)&DAT_0040e4ec;
  do {
    ppuVar4 = &local_10;
    FUN_00405558(iVar1 + 0xffbf,&local_14);
    FUN_00405b68(local_c,iVar1 + 0x43,local_14,(int *)ppuVar4);
    FUN_004031c8(piVar2,local_10);
    ppuVar4 = &local_10;
    FUN_00405558(iVar1 + 0xffcf,&local_14);
    FUN_00405b68(local_c,iVar1 + 0x37,local_14,(int *)ppuVar4);
    FUN_004031c8(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040e51c;
  piVar3 = (int *)&DAT_0040e538;
  do {
    local_8 = (iVar1 + 5) % 7;
    ppuVar4 = &local_10;
    FUN_00405558(iVar1 + 0xffdf,&local_14);
    FUN_00405b68(local_c,local_8 + 0x31,local_14,(int *)ppuVar4);
    FUN_004031c8(piVar2,local_10);
    ppuVar4 = &local_10;
    FUN_00405558(iVar1 + 0xffe6,&local_14);
    FUN_00405b68(local_c,local_8 + 0x2a,local_14,(int *)ppuVar4);
    FUN_004031c8(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00405d19;
  pcStack_28 = (code *)0x405d11;
  FUN_00403198(&local_14,2);
  return;
}


