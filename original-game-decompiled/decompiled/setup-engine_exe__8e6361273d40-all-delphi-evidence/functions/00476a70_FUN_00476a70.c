
/* ==== FUN_00476a70 @ 00476a70 ==== 
 * signature: undefined __register FUN_00476a70(char * param_1, char * param_2, int * param_3)
 * body: 00476a70-00476c18
 */

void FUN_00476a70(char *param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_448;
  code *pcStack_444;
  code *pcStack_440;
  undefined *local_430;
  undefined4 *local_42c;
  undefined4 local_428 [130];
  undefined4 local_220 [130];
  int local_18;
  int local_14 [3];
  char *local_8;
  
  pcStack_440 = (code *)&stack0xfffffffc;
  local_42c = (undefined4 *)0x0;
  local_430 = (undefined *)0x0;
  local_14[2] = 0;
  local_14[1] = 0;
  pcStack_444 = thunk_FUN_004030e8;
  uStack_448 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_448;
  local_8 = param_2;
  FUN_004074a4(param_2,(int *)&local_42c);
  puVar2 = local_42c;
  FUN_004074a4(param_1,(int *)&local_430);
  iVar1 = FUN_00406efc(local_430,(undefined *)puVar2);
  if (iVar1 == 0) {
    FUN_0047699c(param_1,local_14 + 2);
    FUN_0047699c(local_8,local_14 + 1);
    FUN_00476a04(local_14 + 2,(int)local_220,0x81,local_14);
    FUN_00476a04(local_14 + 1,(int)local_428,0x81,&local_18);
    for (iVar1 = 0; (iVar1 < local_14[0] && (iVar1 < local_18)); iVar1 = iVar1 + 1) {
      FUN_004035b0((int *)&local_42c,(char *)local_428[iVar1]);
      puVar2 = local_42c;
      FUN_004035b0((int *)&local_430,(char *)local_220[iVar1]);
      iVar3 = FUN_00406efc(local_430,(undefined *)puVar2);
      if (iVar3 != 0) break;
    }
    FUN_00403484(param_3);
    if (iVar1 <= local_14[0] + -1) {
      iVar3 = ((local_14[0] + -1) - iVar1) + 1;
      do {
        FUN_00403600(param_3,(undefined4 *)(DelphiKnownData_00476c28 + 8));
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iVar1 <= local_18 + -1) {
      iVar3 = ((local_18 + -1) - iVar1) + 1;
      puVar2 = local_428 + iVar1;
      do {
        FUN_004035b0((int *)&local_42c,(char *)*puVar2);
        uStack_448 = 0x476c3c;
        FUN_004036b8(param_3,3);
        puVar2 = puVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_004254e8(local_8,(int *)&local_42c);
    FUN_00403600(param_3,local_42c);
  }
  else {
    FUN_00403518(param_3,(int)local_8);
  }
  *in_FS_OFFSET = uStack_448;
  pcStack_440 = FUN_00476c20;
  pcStack_444 = (code *)0x476c0b;
  FUN_004034a4((int *)&local_430,2);
  pcStack_444 = (code *)0x476c18;
  FUN_004034a4(local_14 + 1,2);
  return;
}


