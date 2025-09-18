#include <stdio.h>
#include <string.h>
int main(){
	int type,symp;
	printf("please tell device type 1.laptop 2.phonne 3.router: ");
	scanf("%d",&type);
	if(type==1){
		printf("please enter a symptom:");
		scanf("%d",&symp);
		switch(symp){
			case 10:
				printf(" advice: power adapter and battery connections. try a different power outlet. Remove battery and hold power button for 30 seconds.");
				break;
			case 11:
				printf("advice: Clean fans and ensure properventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
				break;
			case 12:
				printf("advice: Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
				break;
			default:
				printf("no such symptoms");
				break;
		}
		
	
	
	
	
	
	
	}else if(type==2){
		printf("please enter a symptom:");
		scanf("%d",&symp);
		switch(symp){
			case 20:
				printf(" advice: Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
				break;
			case 21:
				printf("advice: Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
				break;
			case 22:
				printf("advice: Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
				break;
			default:
				printf("no such symptoms");
				break;
		}
		
		
	
	
	
	
	
	
	
	}else if(type==3){
		printf("please enter a symptom:");
		scanf("%d",&symp);
		switch(symp){
			case 30:
				printf(" advice: Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
				break;
			case 31:
				printf("advice: Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
				break;
			case 32:
				printf("advice: Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connectingdevice. Check for IP conflicts.");
				break;
			default:
				printf("no such symptoms");
				break;
		}
		
		
	
	
	
	
	
	}else{
		printf("invalid device");
	}
	
		
	return 0;
}
 	
 	
 	
 	
 	
 	
 
