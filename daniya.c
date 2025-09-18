#include<stdio.h>
int main()
{
	int device_type, sympton_code;
	printf("Enter you device type:\n 1.Laptop\n 2.Smartphone\n 3.Router\n");
	scanf("%d",&device_type);
	if(device_type==1)
	{
		printf("Enter sympton code:\n");
		scanf("%d",&sympton_code);
		if(sympton_code==10)
		{
			printf("Won't turn on\n");
			printf("Check power adapter and battery connection. Remove battery and hold power button for 30 seconds");

		}
		else if(sympton_code==11)
		{
			printf("Overheating\n");
			printf("Clean fans and ensure properventilation. Check for dustaccumulation. Use a coolingpad. Monitor CPU usage.");
		}
		else if (sympton_code==12)
		{
			printf("Slow performance\n");
			printf("Run system diagnostics andcheck resource usage. Scanfor malware. Upgrade RAMif necessary. Defragmenthard drive.");
		}
		else
		{
			printf("Invalid symptom code");
		}
		
	}
	else if(device_type==2)
	{
		printf("Enter sympton code:\n");
		scanf("%d",&sympton_code);
		if(sympton_code==20)
		{
			printf("Battery drains fast\n Solution: ");
			printf("Run battery calibration tooland check for backgroundapps. Reduce screenbrightness. Disabunnecessary connectivityfeatures.");
		}
		else if(sympton_code==21)
		{
			printf("No signal\n");
			printf("Check SIM card and networksettings. Toggle airplanemode. Update carrier settings.Check for network outages.");
		}
		else if (sympton_code==22)
		{
			printf("touch screen irresponsive\n");
			printf("Perform screen calibrationtest. Clean screen surface.Restart device. Check forsoftware updates.");
		}
		else
		{
			printf("Invalid symptom code");
		}
		
	}
	else if(device_type==3)
	{
		printf("Enter sympton code:\n");
		scanf("%d",&sympton_code);
		if(sympton_code==30)
		{
			printf("No internet connection\n");
			printf("Check ISP status and routercables. Restart modem androuter. Check WANconnection settings. Verifyinternet subscription.");
		}
		else if(sympton_code==31)
		{
			printf("Weak signal\n");
			printf("Reposition router and checkantenna connections. Reduceinterference from otherdevices. Change Wi-Fichannel. Consider rangeextender.");
		}
		else if (sympton_code==32)
		{
			printf("Can't connect\n");
			printf("Check MAC filtering andpassword. Restart connectingdevice. Check for IP conflicts.");
		}
		else
		{
			printf("Invalid symptom code");
		}
		
	}
	else
	{
		printf("Invalid device type");
	}
}
