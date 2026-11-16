
/* ==== FUN_00411834 @ 00411834 ==== 
 * signature: undefined __register FUN_00411834(undefined * param_1)
 * body: 00411834-0041190e
 */

void FUN_00411834(undefined *param_1)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined *local_8;
  
  local_c = (undefined *)0x0;
  pcStack_1c = (code *)0x41184d;
  local_8 = param_1;
  FUN_004037ac((int)param_1);
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  do {
    do {
      cVar1 = FUN_004117b4((int *)&local_8,DAT_0047e5ac);
    } while (cVar1 != '\0');
    cVar1 = FUN_004117b4((int *)&local_8,(char *)(DelphiKnownData_00411920 + 8));
  } while (((cVar1 != '\0') || (cVar1 = FUN_004117b4((int *)&local_8,DAT_0047e5b0), cVar1 != '\0'))
          || (cVar1 = FUN_004117b4((int *)&local_8,DAT_0047e5b4), cVar1 != '\0'));
  if (local_8 != (undefined *)0x0) {
    uVar3 = 8;
    do {
      FUN_004115ac(uVar3,(int *)&local_c);
      iVar2 = FUN_00406efc(local_8,local_c);
      if (iVar2 == 0) break;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x256);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00411916;
  pcStack_20 = (code *)0x41190e;
  FUN_004034a4((int *)&local_c,2);
  return;
}


