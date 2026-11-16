
/* ==== FUN_20019350 @ 20019350 ==== 
 * signature: int __stdcall FUN_20019350(int * param_1, int param_2)
 * body: 20019350-20019574
 */

int FUN_20019350(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = DAT_20036e28;
  iVar5 = 0;
  bVar1 = false;
  bVar2 = false;
  if (param_1 != (int *)0x0) {
    LOCK();
    DAT_20036e28 = DAT_20036e28 + 1;
    UNLOCK();
    if ((((DAT_20036e28 == 1) && (param_1[0x1d] == 0)) && (param_1[0x21] == 0)) && (*param_1 != 0))
    {
      FUN_200189c0(param_1 + 0x20);
      if (param_1[0x20] == 1) {
        _AIL_sample_buffer_info_20(*param_1,&local_4,&local_8,&local_c,&local_10);
        if ((local_8 == local_4) && (local_10 == local_c)) {
          bVar1 = true;
          param_1[0x23] = param_1[0x22];
          bVar2 = true;
        }
        else if ((local_8 == local_4) || (local_10 == local_c)) {
          bVar1 = true;
          param_1[0x23] = param_1[0x22];
        }
        do {
          DVar4 = FUN_20019580((int)param_1,param_1[10],param_1 + 0xb);
          if (param_1[0x1d] != 0) goto LAB_2001953e;
          iVar5 = iVar5 + DVar4;
        } while ((DVar4 != 0) && ((iVar5 < param_1[0x23] || (param_2 != 0))));
        if (bVar1) {
          do {
            DVar4 = FUN_20019580((int)param_1,param_1[0xc],param_1 + 0xd);
            if (param_1[0x1d] != 0) goto LAB_2001953e;
            iVar5 = iVar5 + DVar4;
          } while ((DVar4 != 0) && ((iVar5 < param_1[0x23] || (param_2 != 0))));
        }
        if (bVar2) {
          do {
            DVar4 = FUN_20019580((int)param_1,param_1[0xe],param_1 + 0xf);
            if (param_1[0x1d] != 0) {
LAB_2001953e:
              FUN_200189e0(param_1 + 0x20);
              LOCK();
              DAT_20036e28 = DAT_20036e28 + -1;
              UNLOCK();
              return -1;
            }
            iVar5 = iVar5 + DVar4;
          } while ((DVar4 != 0) && ((iVar5 < param_1[0x23] || (param_2 != 0))));
        }
        param_1[0x23] = 0;
        if ((param_1[0x1e] != 0) && (param_1[0x1f] == 0)) {
          param_1[0x2f] = 0;
          param_1[0x1f] = 1;
          CloseHandle((HANDLE)param_1[1]);
          param_1[1] = -1;
        }
        if (param_1[0x2f] == 1) {
          param_1[0x2f] = 2;
        }
      }
      FUN_200189e0(param_1 + 0x20);
      LOCK();
      DAT_20036e28 = DAT_20036e28 + -1;
      UNLOCK();
      return iVar5;
    }
    LOCK();
    UNLOCK();
  }
  DAT_20036e28 = iVar3;
  return -1;
}


