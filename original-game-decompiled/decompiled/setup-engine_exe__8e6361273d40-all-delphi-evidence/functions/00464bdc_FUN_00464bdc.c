
/* ==== FUN_00464bdc @ 00464bdc ==== 
 * signature: undefined __register FUN_00464bdc(void)
 * body: 00464bdc-00464d25
 */

void FUN_00464bdc(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint extraout_ECX;
  int iVar4;
  byte *pbVar5;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  pbVar5 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc4;
  iVar4 = DAT_0047f100[2] + -1;
  if (-1 < iVar4) {
    do {
      piVar3 = (int *)FUN_0040b954(DAT_0047f100,iVar4);
      pbVar5 = (byte *)piVar3[9];
      cVar2 = FUN_00466340(DAT_0047f138,DAT_0047f13c,(undefined *)piVar3[6],pbVar5,
                           (undefined *)piVar3[8],(undefined *)piVar3[7]);
      if (cVar2 != '\0') {
        FUN_004688ac(0xe,iVar4,extraout_ECX);
        FUN_004662ac((byte *)piVar3[0xb]);
        pbVar5 = (byte *)0x0;
        if ((char)piVar3[0x12] == '\x01') {
          pbVar5 = (byte *)0x1;
        }
        else if ((char)piVar3[0x12] == '\x02') {
          pbVar5 = (byte *)0x2;
        }
        if ((*(byte *)((int)piVar3 + 0x49) & 1) != 0) {
          pbVar5 = (byte *)((uint)pbVar5 | 4);
        }
        if ((*(byte *)((int)piVar3 + 0x49) & 2) != 0) {
          pbVar5 = (byte *)((uint)pbVar5 | 0x20);
        }
        iVar1 = piVar3[0x11];
        if (iVar1 == 0) {
          pbVar5 = (byte *)((uint)pbVar5 | 0x40);
        }
        else if (iVar1 == 3) {
          pbVar5 = (byte *)((uint)pbVar5 | 0x10);
        }
        else if (iVar1 == 7) {
          pbVar5 = (byte *)((uint)pbVar5 | 8);
        }
        FUN_00467f7c(*piVar3,&local_18);
        local_14 = local_18;
        FUN_00467f7c(piVar3[1],&local_1c);
        local_10 = local_1c;
        FUN_00467f7c(piVar3[2],&local_20);
        local_c = local_20;
        FUN_00467f7c(piVar3[3],&local_24);
        local_8 = local_24;
        FUN_00457b44(*(int *)(in_stack_00000004 + -4),0x80,&local_14,(int)pbVar5,3);
        FUN_004662b4((byte *)piVar3[10]);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = pbVar5;
  FUN_004034a4(&local_24,4);
  return;
}


