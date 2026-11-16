
/* ==== FUN_00467f9c @ 00467f9c ==== 
 * signature: undefined __register FUN_00467f9c(int param_1, int param_2, int param_3, int * param_4)
 * body: 00467f9c-004680ee
 */

void FUN_00467f9c(int param_1,int param_2,int param_3,int *param_4)

{
  LPSTR pCVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  LPCSTR *ppCVar5;
  LPCSTR local_14;
  uint *local_10;
  int local_c;
  int local_8;
  
  local_10 = (uint *)0x0;
  local_14 = (LPCSTR)0x0;
  ppCVar5 = (LPCSTR *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  local_c = param_3;
  local_8 = param_2;
  FUN_00403518(param_4,param_1);
  iVar4 = 1;
  while( true ) {
    iVar3 = FUN_004035f8(*param_4);
    if (iVar3 < iVar4) break;
    if (*(char *)(*param_4 + -1 + iVar4) == '{') {
      iVar3 = FUN_004035f8(*param_4);
      if ((iVar4 < iVar3) && (*(char *)(*param_4 + iVar4) == '{')) {
        iVar4 = iVar4 + 1;
        FUN_0040383c(param_4,iVar4,1);
      }
      else {
        iVar3 = FUN_0042d780(*param_4,iVar4);
        if (iVar3 == 0) {
          FUN_00468958(0x468108);
        }
        FUN_004037fc(*param_4,iVar4 + 1,(iVar3 + -1) - (iVar4 + 1),(int *)&local_10);
        ppCVar5 = &local_14;
        FUN_004676a4(local_10,local_8,local_c,(int *)ppCVar5);
        FUN_0040383c(param_4,iVar4,iVar3 - iVar4);
        FUN_00403884((undefined4 *)local_14,param_4,iVar4);
        iVar3 = FUN_004035f8((int)local_14);
        iVar4 = iVar3 + iVar4;
        if (local_14 != (LPCSTR)0x0) {
          pCVar1 = FUN_0042537c(local_14);
          if (*pCVar1 == '\\') {
            iVar3 = FUN_004035f8(*param_4);
            if ((iVar4 <= iVar3) && (*(char *)(*param_4 + -1 + iVar4) == '\\')) {
              FUN_0040383c(param_4,iVar4,1);
            }
          }
        }
      }
    }
    else {
      uVar2 = (uint)*(byte *)(*param_4 + -1 + iVar4);
      if (((byte)PTR_DAT_0047b788[(int)uVar2 >> 3] >> (uVar2 & 7) & 1) != 0) {
        iVar4 = iVar4 + 1;
      }
      iVar4 = iVar4 + 1;
    }
  }
  *in_FS_OFFSET = ppCVar5;
  FUN_004034a4((int *)&local_14,2);
  return;
}


