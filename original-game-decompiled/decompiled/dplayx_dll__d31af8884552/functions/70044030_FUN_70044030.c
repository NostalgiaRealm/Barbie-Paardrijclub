
/* ==== FUN_70044030 @ 70044030 ==== 
 * signature: uint __stdcall FUN_70044030(void)
 * body: 70044030-70044095
 */

uint FUN_70044030(void)

{
  uint uVar1;
  
  uVar1 = FUN_70043d10(u_WinSock_TCP_Connection_For_Direc_700675d0,
                       u__CEE94120_88CD_11cf_960C_0080C75_7006761c,u_dpwsock_dll_7006766c,0,0);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70043d10(u_WinSock_IPX_Connection_For_Direc_7006751c,
                         u__685BC400_9D2C_11cf_A9CD_00AA006_70067568,u_dpwsock_dll_700675b8,0,0);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70043d10(u_Modem_Connection_For_DirectPlay_70067470,
                           u__44EAA760_CB68_11cf_9C4E_00A0C90_700674b0,u_dpserial_dll_70067500,0,0);
      uVar1 = (-1 < (int)uVar1) - 1 & uVar1;
    }
  }
  return uVar1;
}


