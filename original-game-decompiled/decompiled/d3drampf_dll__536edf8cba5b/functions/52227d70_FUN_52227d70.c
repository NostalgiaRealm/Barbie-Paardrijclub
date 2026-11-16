
/* ==== FUN_52227d70 @ 52227d70 ==== 
 * signature: int __cdecl FUN_52227d70(int * param_1, uint param_2, uint param_3, uint param_4)
 * body: 52227d70-52227f1b
 */

int __cdecl FUN_52227d70(int *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  local_8 = 0;
  iVar1 = param_1[(int)((param_2 << 4 ^ param_3) << 4 ^ param_4) % 0x101 + 4];
  while( true ) {
    if (iVar1 == 0) {
      if ((code *)param_1[0x106] == (code *)0x0) {
        iVar1 = param_1[2];
        if (iVar1 != 0) {
          FUN_52227cc0(param_1,(iVar1 - *param_1) / 0x14,param_2,param_3,param_4);
          return (iVar1 - *param_1) / 0x14;
        }
      }
      else {
        iVar1 = (*(code *)param_1[0x106])(param_1[0x105],param_2,param_3,param_4);
        if (-1 < iVar1) {
          FUN_52227cc0(param_1,iVar1,param_2,param_3,param_4);
          return iVar1;
        }
      }
      iVar1 = *param_1;
      iVar2 = param_1[1];
      local_4 = 0x7fffffff;
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        if ((*(int *)(iVar1 + 0x10) == 2) &&
           (iVar5 = param_2 - *(byte *)(iVar1 + 0xc), iVar3 = param_3 - *(byte *)(iVar1 + 0xd),
           iVar4 = param_4 - *(byte *)(iVar1 + 0xe),
           iVar3 = iVar4 * iVar4 + iVar3 * iVar3 + iVar5 * iVar5, iVar3 < local_4)) {
          local_8 = iVar1;
          local_4 = iVar3;
        }
        iVar1 = iVar1 + 0x14;
      }
      *(int *)(local_8 + 8) = *(int *)(local_8 + 8) + 1;
      return (local_8 - *param_1) / 0x14;
    }
    if ((((((*(byte *)(iVar1 + 0xc) ^ param_2) & 0xf8) == 0) &&
         (((*(byte *)(iVar1 + 0xd) ^ param_3) & 0xf8) == 0)) &&
        (((*(byte *)(iVar1 + 0xe) ^ param_4) & 0xf8) == 0)) && (*(int *)(iVar1 + 0x10) != 1)) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  return (iVar1 - *param_1) / 0x14;
}


