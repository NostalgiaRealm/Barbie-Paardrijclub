
/* ==== FUN_100069e0 @ 100069e0 ==== 
 * signature: int __cdecl FUN_100069e0(uint param_1, char * param_2, DWORD param_3)
 * body: 100069e0-10006c0b
 */

int __cdecl FUN_100069e0(uint param_1,char *param_2,DWORD param_3)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  BOOL BVar5;
  DWORD DVar6;
  int *piVar7;
  ulong *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char local_d;
  DWORD local_c;
  DWORD local_8;
  char *local_4;
  
  local_c = 0;
  if (param_3 != 0) {
    piVar7 = (int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar3 = (param_1 & 0x1f) * 0x24;
    bVar4 = *(byte *)(*piVar7 + iVar3 + 4);
    if ((bVar4 & 2) == 0) {
      pcVar9 = param_2;
      if (((bVar4 & 0x48) != 0) && (cVar2 = *(char *)(*piVar7 + iVar3 + 5), cVar2 != '\n')) {
        *param_2 = cVar2;
        pcVar9 = param_2 + 1;
        param_3 = param_3 - 1;
        local_c = 1;
        *(undefined1 *)(*piVar7 + 5 + iVar3) = 10;
      }
      BVar5 = ReadFile(*(HANDLE *)(*piVar7 + iVar3),pcVar9,param_3,&local_8,(LPOVERLAPPED)0x0);
      if (BVar5 == 0) {
        DVar6 = GetLastError();
        if (DVar6 == 5) {
          piVar7 = FUN_10006ce0();
          *piVar7 = 9;
          puVar8 = FUN_10006cf0();
          *puVar8 = 5;
          return -1;
        }
        if (DVar6 != 0x6d) {
          __dosmaperr(DVar6);
          return -1;
        }
        return 0;
      }
      local_c = local_c + local_8;
      pbVar1 = (byte *)(*piVar7 + 4 + iVar3);
      bVar4 = *pbVar1;
      if ((bVar4 & 0x80) != 0) {
        if ((local_8 == 0) || (*param_2 != '\n')) {
          bVar4 = bVar4 & 0xfb;
        }
        else {
          bVar4 = bVar4 | 4;
        }
        *pbVar1 = bVar4;
        local_4 = param_2 + local_c;
        pcVar9 = param_2;
        pcVar10 = param_2;
        if (param_2 < local_4) {
          do {
            cVar2 = *pcVar10;
            if (cVar2 == '\x1a') {
              pbVar1 = (byte *)(*piVar7 + 4 + iVar3);
              bVar4 = *pbVar1;
              if ((bVar4 & 0x40) == 0) {
                *pbVar1 = bVar4 | 2;
              }
              break;
            }
            if (cVar2 == '\r') {
              if (pcVar10 < local_4 + -1) {
                pcVar11 = pcVar10 + 1;
                if (*pcVar11 == '\n') {
                  pcVar11 = pcVar10 + 2;
                  *pcVar9 = '\n';
                }
                else {
                  *pcVar9 = '\r';
                }
                goto LAB_10006bce;
              }
              pcVar11 = pcVar10 + 1;
              local_c = 0;
              BVar5 = ReadFile(*(HANDLE *)(*piVar7 + iVar3),&local_d,1,&local_8,(LPOVERLAPPED)0x0);
              if (BVar5 == 0) {
                local_c = GetLastError();
              }
              if ((local_c != 0) || (local_8 == 0)) {
LAB_10006bcb:
                *pcVar9 = '\r';
                goto LAB_10006bce;
              }
              if ((*(byte *)(*piVar7 + 4 + iVar3) & 0x48) == 0) {
                if ((pcVar9 == param_2) && (local_d == '\n')) {
                  *pcVar9 = '\n';
                  goto LAB_10006bce;
                }
                __lseek_lk(param_1,-1,1);
                if (local_d != '\n') goto LAB_10006bcb;
              }
              else {
                if (local_d == '\n') {
                  *pcVar9 = '\n';
                  goto LAB_10006bce;
                }
                *pcVar9 = '\r';
                pcVar9 = pcVar9 + 1;
                *(char *)(*piVar7 + 5 + iVar3) = local_d;
              }
            }
            else {
              pcVar11 = pcVar10 + 1;
              *pcVar9 = cVar2;
LAB_10006bce:
              pcVar9 = pcVar9 + 1;
            }
            pcVar10 = pcVar11;
          } while (pcVar11 < local_4);
        }
        local_c = (int)pcVar9 - (int)param_2;
      }
      return local_c;
    }
  }
  return 0;
}


