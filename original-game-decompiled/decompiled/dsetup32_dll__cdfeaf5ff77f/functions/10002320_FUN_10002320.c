
/* ==== FUN_10002320 @ 10002320 ==== 
 * signature: int __cdecl FUN_10002320(uint param_1, LPCSTR param_2, FILE * param_3)
 * body: 10002320-1000245a
 */

int __cdecl FUN_10002320(uint param_1,LPCSTR param_2,FILE *param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  CHAR local_220 [12];
  CHAR local_214 [12];
  char local_208 [260];
  char local_104 [260];
  
  iVar5 = 0;
  pcVar2 = FUN_100049d0(local_104,0x104,param_3);
  while( true ) {
    if (pcVar2 == (char *)0x0) {
      return iVar5;
    }
    if (local_104[0] == '\n') break;
    iVar3 = FUN_10001a10(local_104,local_208,local_214,0xb,local_220,0xb);
    if (iVar3 != 0) {
      if (iVar3 < 0) {
        return iVar5;
      }
      bVar1 = false;
      DirectXSetupCallback(0,0,0,0,0);
      iVar3 = lstrcmpiA(local_208,s_vjoyd_vxd_100082e8);
      if (((((iVar3 != 0) && (iVar3 = lstrcmpiA(local_208,s_directx_vjoyd_vxd_100082d4), iVar3 != 0)
            ) && (iVar3 = lstrcmpiA(local_208,s_msanalog_vxd_10008278), iVar3 != 0)) &&
          (iVar3 = lstrcmpiA(local_208,s_directx_msanalog_vxd_100082bc), iVar3 != 0)) ||
         ((iVar3 = DirectXSetupIsJapanNec(), iVar3 == 0 && (iVar3 = FUN_10001900(), iVar3 == 0)))) {
        bVar1 = true;
      }
      if ((bVar1) &&
         (uVar4 = FUN_10001f40(local_208,param_2,param_1,local_214,local_220), -1 < (int)uVar4)) {
        iVar5 = iVar5 + uVar4;
      }
    }
    pcVar2 = FUN_100049d0(local_104,0x104,param_3);
  }
  return iVar5;
}


