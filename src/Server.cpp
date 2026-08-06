/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 16:32:47 by lsarraci          #+#    #+#             */
/*   Updated: 2026/08/06 16:43:29 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Server.hpp"

Server::Server(unsigned short port, const std::string &password) : _port(port), _password(password)
{
}

Server::Server(const Server &other) : _port(other._port), _socketFD(other._socketFD), _password(other._password)
{
	if (this != &other)
	{
		_port = other._port;
		_socketFD = other._socketFD;
		_password = other._password;
	}
}

Server &Server::operator=(const Server &other)
{
	if (this != &other)
	{
		_port = other._port;
		_socketFD = other._socketFD;
		_password = other._password;
	}
	return *this;
}