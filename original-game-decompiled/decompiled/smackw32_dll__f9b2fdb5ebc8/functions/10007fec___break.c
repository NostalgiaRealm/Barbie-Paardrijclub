
/* ==== __break @ 10007fec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007fec-10007fec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


