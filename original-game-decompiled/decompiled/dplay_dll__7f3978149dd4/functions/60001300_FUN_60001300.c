
/* ==== FUN_60001300 @ 60001300 ==== 
 * signature: undefined4 __stdcall FUN_60001300(int * param_1, char * param_2, undefined4 * param_3)
 * body: 60001300-600013db
 */

undefined4 FUN_60001300(int *param_1,char *param_2,undefined4 *param_3)

{
  BOOL BVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (int *)0x0) && (param_1[9] != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (param_1[0xb] == 0x4b797261)) {
      if (param_3 != (undefined4 *)0x0) {
        BVar1 = IsBadWritePtr(param_3,4);
        if (BVar1 == 0) {
          iVar2 = 0x10;
          bVar5 = true;
          pbVar3 = (byte *)param_2;
          pbVar4 = helper_interface_guid_10e4;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = *pbVar3 == *pbVar4;
            pbVar3 = pbVar3 + 1;
            pbVar4 = pbVar4 + 1;
          } while (bVar5);
          if (!bVar5) {
            iVar2 = 0x10;
            pbVar3 = helper_interface_guid_1000;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar5 = *param_2 == *pbVar3;
              param_2 = param_2 + 1;
              pbVar3 = pbVar3 + 1;
            } while (bVar5);
            if (!bVar5) {
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
              return 0x80004002;
            }
          }
          (**(code **)(*param_1 + 4))(param_1);
          *param_3 = param_1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          return 0;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return 0x80070057;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}


