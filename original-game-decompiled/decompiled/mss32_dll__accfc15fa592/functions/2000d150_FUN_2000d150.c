
/* ==== FUN_2000d150 @ 2000d150 ==== 
 * signature: int __stdcall FUN_2000d150(int param_1, int param_2, undefined4 param_3)
 * body: 2000d150-2000d1c8
 */

int FUN_2000d150(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_2000d1d0(param_3);
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = (((*(int *)(param_1 + 100) * iVar2) /
           (*(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x20) * 2)) * param_2) / iVar1;
  iVar3 = DAT_2003ea30 * iVar2;
  iVar2 = iVar2 + ((int)(iVar3 + (iVar3 >> 0x1f & 0x7fffU)) >> 0xf);
  if (((param_2 != iVar1) && (param_2 * 2 - iVar1 != 0)) && (param_2 << 2 != iVar1)) {
    iVar2 = iVar2 + 4;
  }
  return (iVar2 + 0xffU & 0xffffff00) * 4;
}


