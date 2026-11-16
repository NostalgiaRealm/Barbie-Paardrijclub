
/* ==== FUN_00453d00 @ 00453d00 ==== 
 * signature: uint __thiscall FUN_00453d00(void * this, uint param_1, char * param_2, undefined4 * param_3)
 * body: 00453d00-00453df9
 */

uint __thiscall FUN_00453d00(void *this,uint param_1,char *param_2,undefined4 *param_3)

{
  int *this_00;
  uint *puVar1;
  undefined4 uVar2;
  char *_Str2;
  int iVar3;
  char **ppcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int local_18;
  char *local_14;
  uint local_10 [4];
  
  this_00 = (int *)((int)this + 0x60);
  FUN_004549a0(this_00,&local_18,&param_1);
  if (local_18 == *this_00) {
    *param_3 = 0;
    return (uint)param_3 & 0xffff0000;
  }
  local_10[0] = param_1;
  local_10[1] = 0;
  FUN_00454280(this_00,(int *)(local_10 + 2),local_10);
  _Str2 = param_2;
  puVar1 = *(uint **)(local_10[2] + 0x14);
  pcVar7 = (char *)*puVar1;
  pcVar5 = *(char **)(pcVar7 + 4);
  if (*(char **)(pcVar7 + 4) != DAT_0080a3e0) {
    do {
      iVar3 = __strcmpi(*(char **)(pcVar5 + 0x10),_Str2);
      if (iVar3 < 0) {
        pcVar6 = *(char **)(pcVar5 + 0xc);
      }
      else {
        pcVar6 = *(char **)(pcVar5 + 8);
        pcVar7 = pcVar5;
      }
      pcVar5 = pcVar6;
    } while (pcVar6 != DAT_0080a3e0);
  }
  if (pcVar7 != (char *)*puVar1) {
    param_2 = pcVar7;
    iVar3 = __strcmpi(_Str2,*(char **)(pcVar7 + 0x10));
    if (-1 < iVar3) {
      ppcVar4 = &param_2;
      goto LAB_00453dc4;
    }
  }
  ppcVar4 = &local_14;
  local_14 = (char *)*puVar1;
LAB_00453dc4:
  pcVar7 = *ppcVar4;
  if (pcVar7 == (char *)*puVar1) {
    *param_3 = 0;
    return (uint)pcVar7 & 0xffff0000;
  }
  uVar2 = *(undefined4 *)(pcVar7 + 0x14);
  *param_3 = uVar2;
  return CONCAT22((short)((uint)uVar2 >> 0x10),1);
}


