
/* ==== __expandtime @ 0040a7e0 ==== 
 * signature: undefined __cdecl __expandtime(undefined1 param_1, int * param_2, int * param_3, uint * param_4, int param_5)
 * body: 0040a7e0-0040acba
 * note: Library Function - Single Match  __expandtime  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __expandtime
   
   Library: Visual Studio 1998 Release */

void __cdecl __expandtime(undefined1 param_1,int *param_2,int *param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  switch(param_1) {
  case 0x25:
    *(undefined1 *)*param_3 = 0x25;
    *param_3 = *param_3 + 1;
    *param_4 = *param_4 - 1;
    return;
  case 0x41:
    __store_str(*(char **)(param_5 + 0x1c + param_2[6] * 4),param_3,(int *)param_4);
    return;
  case 0x42:
    __store_str(*(char **)(param_5 + 0x68 + param_2[4] * 4),param_3,(int *)param_4);
    return;
  case 0x48:
    DAT_0043c304 = DAT_0043c300;
    __store_num(param_2[2],2,param_3,param_4);
    return;
  case 0x49:
    DAT_0043c304 = DAT_0043c300;
    iVar3 = param_2[2] % 0xc;
    if (iVar3 == 0) {
      iVar3 = 0xc;
    }
    __store_num(iVar3,2,param_3,param_4);
    return;
  case 0x4d:
    DAT_0043c304 = DAT_0043c300;
    __store_num(param_2[1],2,param_3,param_4);
    return;
  case 0x53:
    DAT_0043c304 = DAT_0043c300;
    __store_num(*param_2,2,param_3,param_4);
    return;
  case 0x55:
    iVar3 = param_2[6];
    goto LAB_0040a952;
  case 0x57:
    if (param_2[6] == 0) {
      iVar3 = 6;
    }
    else {
      iVar3 = param_2[6] + -1;
    }
LAB_0040a952:
    DAT_0043c304 = DAT_0043c300;
    iVar1 = param_2[7];
    if (iVar1 < iVar3) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar1 / 7;
      if (iVar3 <= iVar1 % 7) {
        iVar2 = iVar2 + 1;
      }
    }
    __store_num(iVar2,2,param_3,param_4);
    return;
  case 0x58:
    DAT_0043c300 = 0;
    __store_winword(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
    return;
  case 0x59:
    DAT_0043c304 = DAT_0043c300;
    __store_num(((param_2[5] / 100) * 4 + 0x4c) * 0x19 + param_2[5] % 100,4,param_3,param_4);
    return;
  case 0x5a:
  case 0x7a:
    ___tzset();
    __store_str((&PTR_DAT_0043cc1c)[-(uint)(param_2[8] == 0)],param_3,(int *)param_4);
    return;
  case 0x61:
    __store_str(*(char **)(param_5 + param_2[6] * 4),param_3,(int *)param_4);
    return;
  case 0x62:
    __store_str(*(char **)(param_5 + 0x38 + param_2[4] * 4),param_3,(int *)param_4);
    return;
  case 99:
    if (DAT_0043c300 == 0) {
      __store_winword(*(byte **)(param_5 + 0xa0),param_2,param_3,(int *)param_4,param_5);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        __store_winword(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
        return;
      }
    }
    else {
      DAT_0043c300 = 0;
      __store_winword(*(byte **)(param_5 + 0xa4),param_2,param_3,(int *)param_4,param_5);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        __store_winword(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
        return;
      }
    }
    break;
  case 100:
    DAT_0043c304 = DAT_0043c300;
    __store_num(param_2[3],2,param_3,param_4);
    return;
  case 0x6a:
    DAT_0043c304 = DAT_0043c300;
    __store_num(param_2[7] + 1,3,param_3,param_4);
    return;
  case 0x6d:
    DAT_0043c304 = DAT_0043c300;
    __store_num(param_2[4] + 1,2,param_3,param_4);
    return;
  case 0x70:
    if (param_2[2] < 0xc) {
      __store_str(*(char **)(param_5 + 0x98),param_3,(int *)param_4);
      return;
    }
    __store_str(*(char **)(param_5 + 0x9c),param_3,(int *)param_4);
    return;
  case 0x77:
    DAT_0043c304 = DAT_0043c300;
    __store_num(param_2[6],1,param_3,param_4);
    return;
  case 0x78:
    if (DAT_0043c300 != 0) {
      DAT_0043c300 = 0;
      __store_winword(*(byte **)(param_5 + 0xa4),param_2,param_3,(int *)param_4,param_5);
      return;
    }
    __store_winword(*(byte **)(param_5 + 0xa0),param_2,param_3,(int *)param_4,param_5);
    return;
  case 0x79:
    DAT_0043c304 = DAT_0043c300;
    __store_num(param_2[5] % 100,2,param_3,param_4);
  }
  return;
}


