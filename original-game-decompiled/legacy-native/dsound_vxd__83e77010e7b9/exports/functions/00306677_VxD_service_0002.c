
/* ==== VxD_service_0002 @ 00306677 ==== 
 * signature: undefined VxD_service_0002(void)
 * body: 00306677-003066a2
 */

undefined4 VxD_service_0002(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  puVar1 = (undefined4 *)sub_00306450(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *puVar1 = 0;
    if (puVar1[2] == 0) {
      sub_003064ae(puVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}


