
/* ==== __cftog @ 200281e0 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 200281e0-2002828f
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  STRFLT unaff_EBP;
  bool bVar5;
  
  DAT_2003e7cc = (int *)__fltout();
  DAT_2003c6bc = DAT_2003e7cc[1] + -1;
  iVar1 = *DAT_2003e7cc;
  __fptostr(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_2003e7cc,unaff_EBP);
  DAT_2003c6c0 = DAT_2003c6bc < DAT_2003e7cc[1] + -1;
  iVar3 = DAT_2003e7cc[1] + -1;
  if ((-5 < iVar3) && (iVar3 < (int)param_3)) {
    bVar5 = DAT_2003c6bc < DAT_2003e7cc[1] + -1;
    pcVar2 = param_2 + (iVar1 == 0x2d);
    DAT_2003c6bc = iVar3;
    if (bVar5) {
      do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar4[-1] = '\0';
    }
    __cftof_g(param_1,param_2,param_3);
    return;
  }
  DAT_2003c6bc = iVar3;
  __cftoe_g(param_1,param_2,param_3,param_4);
  return;
}


