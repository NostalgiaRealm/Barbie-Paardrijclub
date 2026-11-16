
/* ==== _AIL_open_stream@12 @ 20008e10 ==== 
 * signature: int * __stdcall _AIL_open_stream@12(int param_1, char * param_2, int param_3)
 * body: 20008e10-20008ee8
 */

int * _AIL_open_stream_12(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  
                    /* 0x8e10  66  _AIL_open_stream@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20008e55;
  }
  bVar1 = false;
LAB_20008e55:
  iVar3 = param_3;
  pcVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_open_stream_0x_lX___s___ld____20035d3c,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    piVar4 = FUN_20018ba0(param_1,pcVar2,iVar3);
  }
  else {
    piVar4 = (int *)FUN_20001ef0(0x8f,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar3 = FUN_20002110(), iVar3 == 0)) {
    FUN_200021f0(piVar4);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return piVar4;
}


