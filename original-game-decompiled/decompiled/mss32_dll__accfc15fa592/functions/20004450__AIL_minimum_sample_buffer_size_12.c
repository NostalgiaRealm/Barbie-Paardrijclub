
/* ==== _AIL_minimum_sample_buffer_size@12 @ 20004450 ==== 
 * signature: int __stdcall _AIL_minimum_sample_buffer_size@12(int param_1, int param_2, undefined4 param_3)
 * body: 20004450-20004538
 */

int _AIL_minimum_sample_buffer_size_12(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
                    /* 0x4450  64  _AIL_minimum_sample_buffer_size@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20004495;
  }
  bVar1 = false;
LAB_20004495:
  uVar2 = param_3;
  iVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_minimum_sample_buffer_size_0_20034f8c,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      iVar3 = FUN_2000f5a0(param_1,iVar3,uVar2);
    }
    else {
      iVar3 = FUN_2000d150(param_1,iVar3,uVar2);
    }
  }
  else {
    iVar3 = FUN_20001ef0(0x2b,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar4 = FUN_20002110(), iVar4 == 0)) {
    FUN_200023b0(iVar3);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return iVar3;
}


