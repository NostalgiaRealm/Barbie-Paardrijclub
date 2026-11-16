
/* ==== FUN_0045d35c @ 0045d35c ==== 
 * signature: undefined __register FUN_0045d35c(int * param_1, uint * param_2)
 * body: 0045d35c-0045d400
 */

void FUN_0045d35c(int *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uVar6;
  uint *local_14;
  int local_10;
  uint *local_c;
  int *local_8;
  
  local_14 = (uint *)0x0;
  uVar6 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  local_10 = 0;
  iVar3 = DAT_0047f0d8[2];
  local_c = param_2;
  local_8 = param_1;
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0040b954(DAT_0047f0d8,iVar4);
      uVar6 = 0;
      cVar1 = FUN_00466340(local_8,(int *)0x0,*(undefined **)(iVar2 + 0xc),(byte *)0x0,
                           *(undefined **)(iVar2 + 0x10),(undefined *)0x0);
      uVar5 = cVar1 == '\0';
      if (!(bool)uVar5) {
        FUN_00467f7c(*(int *)(iVar2 + 8),(int *)&local_14);
        FUN_00403708(local_14,local_c);
        if ((((bool)uVar5) && ((*(byte *)(iVar2 + 0x31) & 1) != 0)) &&
           (local_10 = local_10 + 1, 1 < local_10)) break;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uVar6;
  FUN_00403484((int *)&local_14);
  return;
}


