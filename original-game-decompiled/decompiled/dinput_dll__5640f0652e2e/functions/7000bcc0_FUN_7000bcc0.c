
/* ==== FUN_7000bcc0 @ 7000bcc0 ==== 
 * signature: int __stdcall FUN_7000bcc0(int param_1, int param_2, undefined4 param_3)
 * body: 7000bcc0-7000bd0a
 */

int FUN_7000bcc0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_7000b9d0(param_1,param_2,0);
  if (-1 < iVar1) {
    *(undefined4 *)(DAT_7001040c + 0x14 + *(int *)(param_1 + 8) * 0xc) = param_3;
    iVar1 = FUN_7000bc30(param_1);
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}


