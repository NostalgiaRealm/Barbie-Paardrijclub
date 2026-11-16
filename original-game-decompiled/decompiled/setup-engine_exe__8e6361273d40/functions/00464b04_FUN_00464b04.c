
/* ==== FUN_00464b04 @ 00464b04 ==== 
 * signature: undefined __register FUN_00464b04(void)
 * body: 00464b04-00464bcc
 */

void FUN_00464b04(void)

{
  char cVar1;
  int *piVar2;
  uint extraout_ECX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  byte *pbVar4;
  int local_c;
  int local_8;
  
  local_c = 0;
  pbVar4 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffdc;
  iVar3 = DAT_0047f0f8[2] + -1;
  if (-1 < iVar3) {
    do {
      piVar2 = (int *)FUN_0040b954(DAT_0047f0f8,iVar3);
      pbVar4 = (byte *)piVar2[4];
      cVar1 = FUN_00466340(DAT_0047f138,DAT_0047f13c,(undefined *)piVar2[1],pbVar4,
                           (undefined *)piVar2[3],(undefined *)piVar2[2]);
      if (cVar1 != '\0') {
        FUN_004688ac(0xc,iVar3,extraout_ECX);
        FUN_004662ac((byte *)piVar2[6]);
        pbVar4 = *(byte **)(&DAT_0047d018 + (uint)*(byte *)(piVar2 + 0xc) * 4);
        FUN_00467f7c(*piVar2,&local_c);
        local_8 = local_c;
        FUN_00457b44(*(int *)(in_stack_00000004 + -4),0x81,&local_8,(int)pbVar4,0);
        FUN_004662b4((byte *)piVar2[5]);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  *in_FS_OFFSET = pbVar4;
  FUN_00403484(&local_c);
  return;
}


