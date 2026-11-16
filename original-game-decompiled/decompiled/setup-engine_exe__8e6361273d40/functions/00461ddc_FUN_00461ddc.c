
/* ==== FUN_00461ddc @ 00461ddc ==== 
 * signature: undefined __register FUN_00461ddc(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00461ddc-00461eed
 */

void FUN_00461ddc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  byte *pbVar5;
  int local_10;
  uint *local_c;
  undefined3 uStack_8;
  byte local_5;
  
  uStack_8 = 0;
  local_5 = 0;
  local_c = (uint *)0x0;
  local_10 = 0;
  pbVar5 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd8;
  FUN_00461b8c(DAT_0047f128,0,param_3,param_4);
  iVar4 = DAT_0047f0dc[2];
  if (-1 < iVar4 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_0040b954(DAT_0047f0dc,iVar3);
      pbVar5 = (byte *)piVar2[4];
      cVar1 = FUN_00466340(DAT_0047f138,DAT_0047f13c,(undefined *)piVar2[1],pbVar5,
                           (undefined *)piVar2[3],(undefined *)piVar2[2]);
      if (cVar1 != '\0') {
        FUN_004688ac(5,iVar3,extraout_ECX);
        FUN_004662ac((byte *)piVar2[6]);
        local_5 = (*(byte *)((int)piVar2 + 0x36) & 1) != 0;
        if ((*(byte *)((int)piVar2 + 0x36) & 2) != 0) {
          local_5 = local_5 | 4;
        }
        if ((*(byte *)((int)piVar2 + 0x36) & 4) != 0) {
          local_5 = local_5 | 2;
        }
        FUN_00467f7c(*piVar2,&local_10);
        FUN_0042d584(local_10,(int *)&local_c);
        FUN_00461b8c(local_c,local_5,extraout_ECX_00,param_4);
        FUN_00460cc0((undefined *)local_c,piVar2[7]);
        FUN_00461da8((undefined *)local_c,(int)(short)piVar2[0xd]);
        FUN_004662b4((byte *)piVar2[5]);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = pbVar5;
  FUN_004034a4(&local_10,2);
  return;
}


