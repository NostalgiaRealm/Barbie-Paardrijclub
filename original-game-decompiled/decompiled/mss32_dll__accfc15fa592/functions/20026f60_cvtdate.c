
/* ==== cvtdate @ 20026f60 ==== 
 * signature: undefined __cdecl cvtdate(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 20026f60-200270ea
 * note: Library Function - Single Match  _cvtdate  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _cvtdate
   
   Library: Visual Studio 1998 Release */

void __cdecl
cvtdate(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
       int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar3 = *(int *)(&DAT_2003cd6c + param_4 * 4);
    }
    else {
      iVar3 = *(int *)(&DAT_2003cda4 + param_4 * 4);
    }
    iVar2 = (int)(((int)(param_3 - 1) >> 2) + param_3 * 0x16d + -0x63db + iVar3 + 1) % 7;
    iVar1 = param_5;
    if (iVar2 < param_6) {
      iVar1 = param_5 + -1;
    }
    iVar3 = iVar3 + 1 + (iVar1 * 7 - iVar2) + param_6;
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar1 = *(int *)(&DAT_2003cd70 + param_4 * 4);
      }
      else {
        iVar1 = (&DAT_2003cda8)[param_4];
      }
      if (iVar1 < iVar3) {
        iVar3 = iVar3 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar3 = *(int *)(&DAT_2003cd6c + param_4 * 4);
    }
    else {
      iVar3 = *(int *)(&DAT_2003cda4 + param_4 * 4);
    }
    iVar3 = iVar3 + param_7;
  }
  if (param_1 != 1) {
    DAT_2003c42c = iVar3;
    DAT_2003c430 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + param_10 + DAT_2003c380) * 1000;
    if (DAT_2003c430 < 0) {
      DAT_2003c430 = DAT_2003c430 + 86399999;
    }
    else if (86399999 < DAT_2003c430) {
      DAT_2003c430 = DAT_2003c430 + -86399999;
    }
    DAT_2003c428 = param_3;
    return;
  }
  DAT_2003c41c = iVar3;
  DAT_2003c418 = param_3;
  DAT_2003c420 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000;
  return;
}


