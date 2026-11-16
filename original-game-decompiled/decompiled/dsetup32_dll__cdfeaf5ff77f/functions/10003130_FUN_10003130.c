
/* ==== FUN_10003130 @ 10003130 ==== 
 * signature: undefined4 __cdecl FUN_10003130(LPCSTR param_1, uint * param_2)
 * body: 10003130-1000318c
 */

undefined4 __cdecl FUN_10003130(LPCSTR param_1,uint *param_2)

{
  CHAR local_50 [80];
  
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,param_1);
  GetPrivateProfileStringA
            (s_Version_10008554,s_verinfo_10008578,&DAT_10008528,local_50,0x50,param_1);
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,param_1);
  FUN_10002f70(local_50,param_2);
  return 1;
}


